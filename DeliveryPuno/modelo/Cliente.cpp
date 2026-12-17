#include "Cliente.h"

Cliente::Cliente(const QString &nombre, const Ubicacion &ubicacion)
    : Entidad(nombre, ubicacion)
{
}

QDataStream &operator<<(QDataStream &out, const Cliente &c)
{
    out << c.nombre << c.ubicacion;
    return out;
}

QDataStream &operator>>(QDataStream &in, Cliente &c)
{
    in >> c.nombre >> c.ubicacion;
    return in;
}
