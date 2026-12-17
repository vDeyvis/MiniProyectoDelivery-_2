#include "Orden.h"
#include <numeric>
#include <QDateTime>

static QString soles(double valor) { return "S/ " + QString::number(valor, 'f', 2); }
static QString km(double valor) { return QString::number(valor, 'f', 2) + " km"; }

Orden::Orden(const Cliente &cliente, const Establecimiento &establecimiento,
             const std::vector<LineaCarrito> &lineas)
    : cliente(cliente), establecimiento(establecimiento), lineas(lineas)
{
    fecha = QDateTime::currentDateTime().toString("dd/MM/yyyy HH:mm:ss");
    seguimiento << "Pendiente: la orden fue registrada.";
}

// Algoritmo STL: accumulate recorre el vector y va sumando los importes
double Orden::sumar(const std::vector<LineaCarrito> &lineas)
{
    return std::accumulate(lineas.begin(), lineas.end(), 0.0,
                           [](double total, const LineaCarrito &l) {
                               return total + l.importe();
                           });
}

// Calcula la ruta (mensajero -> local -> cliente) y la tarifa
void Orden::asignarMensajero(const Mensajero &elegido)
{
    mensajero = elegido;
    distanciaRecojo = mensajero.getUbicacion().distanciaA(establecimiento.getUbicacion());
    distanciaEntrega = establecimiento.getUbicacion().distanciaA(cliente.getUbicacion());
    tarifa = TARIFA_BASE + COSTO_POR_KM * (distanciaRecojo + distanciaEntrega);
}

void Orden::avanzarEstado()
{
    if (estado == EstadoOrden::Pendiente) {
        estado = EstadoOrden::Preparando;
        seguimiento << "Preparando: " + mensajero.getNombre() + " llegó a "
                           + establecimiento.getNombre() + ".";
    } else if (estado == EstadoOrden::Preparando) {
        estado = EstadoOrden::EnCamino;
        seguimiento << "En camino: el pedido va hacia "
                           + cliente.getUbicacion().texto() + ".";
    } else if (estado == EstadoOrden::EnCamino) {
        estado = EstadoOrden::Entregado;
        seguimiento << "Entregado: " + cliente.getNombre() + " recibió su pedido.";
    }
}

QString Orden::getNombreEstado() const
{
    switch (estado) {
    case EstadoOrden::Pendiente:  return "Pendiente";
    case EstadoOrden::Preparando: return "Preparando";
    case EstadoOrden::EnCamino:   return "En camino";
    case EstadoOrden::Entregado:  return "Entregado";
    }
    return "";
}

QString Orden::detalle() const
{
    QStringList t;
    t << QString("ORDEN #%1   %2").arg(numero).arg(fecha);
    t << "Cliente: " + cliente.texto();
    t << "Establecimiento: " + establecimiento.texto();
    t << "Mensajero: " + mensajero.texto();
    t << "";
    t << "PRODUCTOS";
    for (const LineaCarrito &l : lineas)
        t << QString("  %1 x %2 = %3").arg(l.cantidad).arg(l.item.getNombre(), soles(l.importe()));
    t << "";
    t << "RUTA";
    t << "  Mensajero -> local: " + km(distanciaRecojo);
    t << "  Local -> cliente:   " + km(distanciaEntrega);
    t << "  Recorrido total:    " + km(distanciaRecojo + distanciaEntrega);
    t << "";
    t << "Subtotal: " + soles(sumar(lineas));
    t << "Tarifa de entrega: " + soles(tarifa);
    t << "TOTAL: " + soles(getTotal());
    t << "";
    t << "SEGUIMIENTO";
    t << seguimiento;
    return t.join("\n");
}
