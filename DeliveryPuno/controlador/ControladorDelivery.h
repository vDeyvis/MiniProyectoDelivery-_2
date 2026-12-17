#ifndef CONTROLADORDELIVERY_H
#define CONTROLADORDELIVERY_H

#include <vector>
#include "../modelo/BaseDatos.h"
#include "../modelo/Orden.h"

// Une las ventanas (vista) con los datos (modelo)
class ControladorDelivery
{
public:
    explicit ControladorDelivery(const QString &carpeta);
    ~ControladorDelivery();

    bool iniciar();

    // Login
    bool iniciarSesion(const QString &usuario, const QString &clave) const;
    bool crearUsuario(const QString &usuario, const QString &clave);

    // Entidades
    const std::vector<Establecimiento> &getEstablecimientos() const { return establecimientos; }
    const std::vector<Cliente> &getClientes() const { return clientes; }
    const std::vector<Mensajero> &getMensajeros() const { return mensajeros; }

    void registrarEstablecimiento(const QString &nombre, const Ubicacion &ubicacion);
    void agregarProducto(int establecimiento, const QString &nombre, double precio);
    void registrarCliente(const QString &nombre, const Ubicacion &ubicacion);
    void registrarMensajero(const QString &nombre, const QString &vehiculo,
                            const Ubicacion &ubicacion);
    bool cambiarDisponibilidad(int mensajero);

    // Carrito
    const std::vector<LineaCarrito> &getCarrito() const { return carrito; }
    void agregarAlCarrito(const ItemMenu &item, int cantidad);
    void quitarDelCarrito(int fila);
    void vaciarCarrito() { carrito.clear(); }

    // Orden
    bool confirmarOrden(int cliente, int establecimiento, QString &error);
    void avanzarEstado();
    bool hayOrdenActiva() const { return mensajeroActivo >= 0; }
    const Orden &getOrden() const { return orden; }

    std::vector<FilaHistorial> getHistorial() const { return baseDatos.leerHistorial(); }

private:
    void cargarDatosIniciales();
    void guardarDatos() const;

    QString rutaDatos;
    QString rutaBase;
    BaseDatos baseDatos;

    std::vector<Establecimiento> establecimientos;
    std::vector<Cliente> clientes;
    std::vector<Mensajero> mensajeros;
    std::vector<LineaCarrito> carrito;

    Orden orden;
    int mensajeroActivo = -1;   // posicion del mensajero que esta entregando
};

#endif
