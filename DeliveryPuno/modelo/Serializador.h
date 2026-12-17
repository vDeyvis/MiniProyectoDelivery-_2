#ifndef SERIALIZADOR_H
#define SERIALIZADOR_H

#include <vector>
#include "Cliente.h"
#include "Establecimiento.h"
#include "Mensajero.h"

// Guarda y lee los objetos en un archivo binario
class Serializador
{
public:
    static bool guardar(const QString &ruta,
                        const std::vector<Establecimiento> &establecimientos,
                        const std::vector<Cliente> &clientes,
                        const std::vector<Mensajero> &mensajeros);

    static bool cargar(const QString &ruta,
                       std::vector<Establecimiento> &establecimientos,
                       std::vector<Cliente> &clientes,
                       std::vector<Mensajero> &mensajeros);
};

#endif
