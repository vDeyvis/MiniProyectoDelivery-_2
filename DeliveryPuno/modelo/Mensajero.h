#ifndef MENSAJERO_H
#define MENSAJERO_H

#include "Entidad.h"

// Chofer con su vehiculo, ubicacion y estado
class Mensajero : public Entidad
{
public:
    Mensajero(const QString &nombre = "", const QString &vehiculo = "",
              const Ubicacion &ubicacion = Ubicacion(), bool disponible = true);

    QString getVehiculo() const { return vehiculo; }
    bool estaDisponible() const { return disponible; }
    void setDisponible(bool valor) { disponible = valor; }

    QString texto() const override;

    friend QDataStream &operator<<(QDataStream &out, const Mensajero &m);
    friend QDataStream &operator>>(QDataStream &in, Mensajero &m);

private:
    QString vehiculo;
    bool disponible;
};

#endif
