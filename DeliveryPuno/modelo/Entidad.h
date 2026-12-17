#ifndef ENTIDAD_H
#define ENTIDAD_H

#include "Ubicacion.h"

// Clase base: todo lo que tiene un nombre y una ubicacion GPS
class Entidad
{
public:
    Entidad(const QString &nombre = "", const Ubicacion &ubicacion = Ubicacion());
    virtual ~Entidad() = default;

    QString getNombre() const { return nombre; }
    Ubicacion getUbicacion() const { return ubicacion; }
    void setUbicacion(const Ubicacion &nueva) { ubicacion = nueva; }

    virtual QString texto() const;

protected:
    QString nombre;
    Ubicacion ubicacion;
};

#endif
