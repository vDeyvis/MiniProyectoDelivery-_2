#include "ControladorDelivery.h"
#include <algorithm>
#include "../modelo/Serializador.h"
#include <QDir>

ControladorDelivery::ControladorDelivery(const QString &carpeta)
{
    // Crear carpeta para almacenar los datos
    QString carpetaDatos = QDir(carpeta).filePath("datos");

    QDir().mkpath(carpetaDatos);

    // Rutas de los archivos
    rutaDatos = QDir(carpetaDatos).filePath("datos.dat");
    rutaBase = QDir(carpetaDatos).filePath("delivery.db");
}

// Si se cierra con una entrega a medias, el mensajero queda libre
ControladorDelivery::~ControladorDelivery()
{
    if (hayOrdenActiva()) {
        mensajeros[mensajeroActivo].setDisponible(true);
        guardarDatos();
    }
}

bool ControladorDelivery::iniciar()
{
    if (!baseDatos.abrir(rutaBase))
        return false;

    // La primera vez no existe el archivo: se cargan datos de ejemplo
    if (!Serializador::cargar(rutaDatos, establecimientos, clientes, mensajeros)) {
        cargarDatosIniciales();
        guardarDatos();
    }
    return true;
}

bool ControladorDelivery::iniciarSesion(const QString &usuario, const QString &clave) const
{
    return baseDatos.validarUsuario(usuario, clave);
}

bool ControladorDelivery::crearUsuario(const QString &usuario, const QString &clave)
{
    return baseDatos.crearUsuario(usuario, clave);
}

void ControladorDelivery::registrarEstablecimiento(const QString &nombre,
                                                   const Ubicacion &ubicacion)
{
    int id = static_cast<int>(establecimientos.size()) + 1;
    establecimientos.push_back(Establecimiento(id, nombre, ubicacion));
    guardarDatos();
}

void ControladorDelivery::agregarProducto(int posicion, const QString &nombre, double precio)
{
    establecimientos[posicion].agregarItem(nombre, precio);
    guardarDatos();
}

void ControladorDelivery::registrarCliente(const QString &nombre, const Ubicacion &ubicacion)
{
    clientes.push_back(Cliente(nombre, ubicacion));
    guardarDatos();
}

void ControladorDelivery::registrarMensajero(const QString &nombre, const QString &vehiculo,
                                             const Ubicacion &ubicacion)
{
    mensajeros.push_back(Mensajero(nombre, vehiculo, ubicacion));
    guardarDatos();
}

bool ControladorDelivery::cambiarDisponibilidad(int posicion)
{
    if (posicion == mensajeroActivo)
        return false;   // está entregando una orden

    Mensajero &m = mensajeros[posicion];
    m.setDisponible(!m.estaDisponible());
    guardarDatos();
    return true;
}

void ControladorDelivery::agregarAlCarrito(const ItemMenu &item, int cantidad)
{
    // Algoritmo STL: busca si el producto ya esta en el carrito
    auto it = std::find_if(carrito.begin(), carrito.end(), [&](const LineaCarrito &l) {
        return l.item.getId() == item.getId();
    });

    if (it != carrito.end())
        it->cantidad += cantidad;
    else
        carrito.push_back({item, cantidad});
}

void ControladorDelivery::quitarDelCarrito(int fila)
{
    carrito.erase(carrito.begin() + fila);   // se usa un iterador
}

bool ControladorDelivery::confirmarOrden(int cliente, int establecimiento, QString &error)
{
    if (hayOrdenActiva()) { error = "Primero termine la orden en curso."; return false; }
    if (cliente < 0)      { error = "Registre y elija un cliente."; return false; }
    if (establecimiento < 0) { error = "Elija un establecimiento."; return false; }
    if (carrito.empty())  { error = "El carrito está vacío."; return false; }

    Ubicacion local = establecimientos[establecimiento].getUbicacion();

    // Algoritmo STL: el mensajero disponible mas cercano al local
    auto mejor = std::min_element(mensajeros.begin(), mensajeros.end(),
        [&](const Mensajero &a, const Mensajero &b) {
            if (a.estaDisponible() != b.estaDisponible())
                return a.estaDisponible();   // los disponibles van primero
            return a.getUbicacion().distanciaA(local) < b.getUbicacion().distanciaA(local);
        });

    if (mejor == mensajeros.end() || !mejor->estaDisponible()) {
        error = "No hay mensajeros disponibles.";
        return false;
    }

    Orden nueva(clientes[cliente], establecimientos[establecimiento], carrito);
    nueva.asignarMensajero(*mejor);

    int numero = baseDatos.insertarOrden(nueva);
    if (numero < 0) { error = "No se pudo guardar la orden."; return false; }
    nueva.setNumero(numero);
    baseDatos.actualizarOrden(nueva);

    orden = nueva;
    mejor->setDisponible(false);   // actualizar estado del mensajero
    mensajeroActivo = static_cast<int>(mejor - mensajeros.begin());
    carrito.clear();
    guardarDatos();
    return true;
}

void ControladorDelivery::avanzarEstado()
{
    if (!hayOrdenActiva())
        return;

    orden.avanzarEstado();
    Mensajero &m = mensajeros[mensajeroActivo];

    if (orden.getEstado() == EstadoOrden::Preparando) {
        m.setUbicacion(orden.getEstablecimiento().getUbicacion());
    } else if (orden.getEstado() == EstadoOrden::Entregado) {
        m.setUbicacion(orden.getCliente().getUbicacion());
        m.setDisponible(true);
        mensajeroActivo = -1;
    }

    baseDatos.actualizarOrden(orden);
    guardarDatos();
}

void ControladorDelivery::guardarDatos() const
{
    Serializador::guardar(rutaDatos, establecimientos, clientes, mensajeros);
}

// Los mismos datos del proyecto de la primera unidad
void ControladorDelivery::cargarDatosIniciales()
{
    Establecimiento pizzeria(1, "Pizzería", Ubicacion("Jr. Lima 120", 2, 3));
    pizzeria.agregarItem("Pizza Personal", 18.00);
    pizzeria.agregarItem("Pizza Familiar", 42.00);
    pizzeria.agregarItem("Lasagna", 22.50);
    pizzeria.agregarItem("Gaseosa", 4.00);

    Establecimiento polleria(2, "Pollería", Ubicacion("Av. Simón Bolívar 340", 8, 2));
    polleria.agregarItem("Cuarto de Pollo", 16.00);
    polleria.agregarItem("Medio Pollo", 30.00);
    polleria.agregarItem("Porción de Papas", 8.00);
    polleria.agregarItem("Chicha Morada", 5.00);

    Establecimiento cafeteria(3, "Cafetería", Ubicacion("Jr. Deustua 215", 5, 9));
    cafeteria.agregarItem("Café Americano", 6.00);
    cafeteria.agregarItem("Jugo de Papaya", 7.50);
    cafeteria.agregarItem("Sandwich Mixto", 10.00);
    cafeteria.agregarItem("Torta de Chocolate", 9.00);

    establecimientos = {pizzeria, polleria, cafeteria};
    clientes.clear();
    mensajeros = {
        Mensajero("Luis", "Moto", Ubicacion("Plaza de Armas", 3, 3)),
        Mensajero("Rosa", "Bicicleta", Ubicacion("Parque Pino", 9, 1)),
        Mensajero("Pedro", "Moto", Ubicacion("Terminal Terrestre", 1, 7)),
        Mensajero("Marco", "Moto", Ubicacion("Jr. Puno 80", 8, 3), false)
    };
}
