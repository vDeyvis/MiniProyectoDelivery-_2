#include "Entidad.h"

Entidad::Entidad(const QString &nombre, const Ubicacion &ubicacion)
    : nombre(nombre), ubicacion(ubicacion)
{
}

QString Entidad::texto() const
{
    return nombre + " - " + ubicacion.texto();
}
