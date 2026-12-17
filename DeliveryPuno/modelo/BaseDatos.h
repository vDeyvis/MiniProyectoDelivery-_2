#ifndef BASEDATOS_H
#define BASEDATOS_H

#include <vector>
#include "Orden.h"

// Una fila del historial leida de la base de datos
struct FilaHistorial
{
    int numero;
    QString fecha;
    QString cliente;
    QString establecimiento;
    QString mensajero;
    double total;
    QString estado;
    QString detalle;
};

// Todo el codigo SQL del programa esta en esta clase
class BaseDatos
{
public:
    bool abrir(const QString &ruta);

    bool validarUsuario(const QString &usuario, const QString &clave) const;
    bool crearUsuario(const QString &usuario, const QString &clave);

    int insertarOrden(const Orden &orden);        // devuelve el numero de orden
    void actualizarOrden(const Orden &orden);
    std::vector<FilaHistorial> leerHistorial() const;

private:
    static QString cifrar(const QString &clave);
};

#endif
