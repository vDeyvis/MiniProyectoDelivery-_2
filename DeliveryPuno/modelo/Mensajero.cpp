#include "Mensajero.h"

Mensajero::Mensajero(const QString &nombre, const QString &vehiculo,
                     const Ubicacion &ubicacion, bool disponible)
    : Entidad(nombre, ubicacion), vehiculo(vehiculo), disponible(disponible)
{
}

QString Mensajero::texto() const
{
    return nombre + " (" + vehiculo + ") - " + ubicacion.texto();
}

QDataStream &operator<<(QDataStream &out, const Mensajero &m)
{
    out << m.nombre << m.vehiculo << m.ubicacion << m.disponible;
    return out;
}

QDataStream &operator>>(QDataStream &in, Mensajero &m)
{
    in >> m.nombre >> m.vehiculo >> m.ubicacion >> m.disponible;
    return in;
}
