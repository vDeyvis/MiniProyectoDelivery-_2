#ifndef CLIENTE_H
#define CLIENTE_H

#include "Entidad.h"

// Persona que hace el pedido
class Cliente : public Entidad
{
public:
    Cliente(const QString &nombre = "", const Ubicacion &ubicacion = Ubicacion());

    friend QDataStream &operator<<(QDataStream &out, const Cliente &c);
    friend QDataStream &operator>>(QDataStream &in, Cliente &c);
};

#endif
