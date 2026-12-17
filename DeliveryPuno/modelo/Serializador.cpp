#include "Serializador.h"
#include <QFile>

// Plantillas: sirven para un vector de cualquier clase
template <class T>
static void escribirLista(QDataStream &out, const std::vector<T> &lista)
{
    out << static_cast<int>(lista.size());
    for (const T &objeto : lista)
        out << objeto;
}

template <class T>
static void leerLista(QDataStream &in, std::vector<T> &lista)
{
    int cantidad = 0;
    in >> cantidad;

    lista.clear();
    for (int i = 0; i < cantidad && in.status() == QDataStream::Ok; i++) {
        T objeto;
        in >> objeto;
        lista.push_back(objeto);
    }
}

bool Serializador::guardar(const QString &ruta,
                           const std::vector<Establecimiento> &establecimientos,
                           const std::vector<Cliente> &clientes,
                           const std::vector<Mensajero> &mensajeros)
{
    QFile archivo(ruta);
    if (!archivo.open(QIODevice::WriteOnly))
        return false;

    QDataStream out(&archivo);
    out.setVersion(QDataStream::Qt_5_12);
    escribirLista(out, establecimientos);
    escribirLista(out, clientes);
    escribirLista(out, mensajeros);
    return out.status() == QDataStream::Ok;
}

bool Serializador::cargar(const QString &ruta,
                          std::vector<Establecimiento> &establecimientos,
                          std::vector<Cliente> &clientes,
                          std::vector<Mensajero> &mensajeros)
{
    QFile archivo(ruta);
    if (!archivo.open(QIODevice::ReadOnly))
        return false;

    QDataStream in(&archivo);
    in.setVersion(QDataStream::Qt_5_12);
    leerLista(in, establecimientos);   // se lee en el mismo orden en que se guardo
    leerLista(in, clientes);
    leerLista(in, mensajeros);
    return in.status() == QDataStream::Ok;
}
