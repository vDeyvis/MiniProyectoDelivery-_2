#ifndef UBICACION_H
#define UBICACION_H

#include <QDataStream>
#include <QString>

// Punto GPS simulado: una direccion y dos coordenadas (en km)
class Ubicacion
{
public:
    Ubicacion(const QString &direccion = "", double x = 0, double y = 0);

    double distanciaA(const Ubicacion &otra) const;
    QString texto() const;

    QString getDireccion() const { return direccion; }
    double getX() const { return x; }
    double getY() const { return y; }

    // Serializacion (guardar) y deserializacion (leer)
    friend QDataStream &operator<<(QDataStream &out, const Ubicacion &u);
    friend QDataStream &operator>>(QDataStream &in, Ubicacion &u);

private:
    QString direccion;
    double x;
    double y;
};

#endif
