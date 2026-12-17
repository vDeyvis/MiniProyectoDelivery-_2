#ifndef ORDEN_H
#define ORDEN_H

#include <vector>
#include <QStringList>
#include "Cliente.h"
#include "Establecimiento.h"
#include "Mensajero.h"

// Un producto del carrito y cuantas unidades se piden
struct LineaCarrito
{
    ItemMenu item;
    int cantidad;

    double importe() const { return item.getPrecio() * cantidad; }
};

enum class EstadoOrden { Pendiente, Preparando, EnCamino, Entregado };

class Orden
{
public:
    Orden() = default;
    Orden(const Cliente &cliente, const Establecimiento &establecimiento,
          const std::vector<LineaCarrito> &lineas);

    static double sumar(const std::vector<LineaCarrito> &lineas);

    void asignarMensajero(const Mensajero &mensajero);
    void avanzarEstado();

    void setNumero(int valor) { numero = valor; }
    int getNumero() const { return numero; }
    EstadoOrden getEstado() const { return estado; }
    QString getNombreEstado() const;
    double getTotal() const { return sumar(lineas) + tarifa; }

    Cliente getCliente() const { return cliente; }
    Establecimiento getEstablecimiento() const { return establecimiento; }
    QString getMensajero() const { return mensajero.getNombre(); }

    // Texto completo de la orden, para la pantalla y el historial
    QString detalle() const;

private:
    static constexpr double TARIFA_BASE = 3.0;
    static constexpr double COSTO_POR_KM = 1.5;

    int numero = 0;
    QString fecha;
    Cliente cliente;
    Establecimiento establecimiento;
    Mensajero mensajero;
    std::vector<LineaCarrito> lineas;
    double distanciaRecojo = 0;
    double distanciaEntrega = 0;
    double tarifa = 0;
    EstadoOrden estado = EstadoOrden::Pendiente;
    QStringList seguimiento;
};

#endif
