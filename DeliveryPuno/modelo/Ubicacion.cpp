#include "Ubicacion.h"
#include <cmath>

Ubicacion::Ubicacion(const QString &direccion, double x, double y)
    : direccion(direccion), x(x), y(y)
{
}

// Distancia entre dos puntos (teorema de Pitagoras)
double Ubicacion::distanciaA(const Ubicacion &otra) const
{
    return std::sqrt(std::pow(x - otra.x, 2) + std::pow(y - otra.y, 2));
}

QString Ubicacion::texto() const
{
    return QString("%1 (%2, %3)").arg(direccion)
        .arg(x, 0, 'f', 2)
        .arg(y, 0, 'f', 2);
}

QDataStream &operator<<(QDataStream &out, const Ubicacion &u)
{
    out << u.direccion << u.x << u.y;
    return out;
}

QDataStream &operator>>(QDataStream &in, Ubicacion &u)
{
    in >> u.direccion >> u.x >> u.y;
    return in;
}
