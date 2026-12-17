#include "Establecimiento.h"

Establecimiento::Establecimiento(int id, const QString &nombre, const Ubicacion &ubicacion)
    : Entidad(nombre, ubicacion), id(id)
{
}

// El ID del producto depende del ID del establecimiento: 101, 102, 201...
void Establecimiento::agregarItem(const QString &nombreItem, double precio)
{
    int idItem = id * 100 + static_cast<int>(menu.size()) + 1;
    menu.push_back(ItemMenu(idItem, nombreItem, precio));
}

QString Establecimiento::texto() const
{
    return QString("[ID %1] ").arg(id) + Entidad::texto();
}

QDataStream &operator<<(QDataStream &out, const Establecimiento &e)
{
    out << e.id << e.nombre << e.ubicacion;

    // Primero la cantidad y luego cada producto
    out << static_cast<int>(e.menu.size());
    for (const ItemMenu &item : e.menu)
        out << item;
    return out;
}

QDataStream &operator>>(QDataStream &in, Establecimiento &e)
{
    int cantidad = 0;
    in >> e.id >> e.nombre >> e.ubicacion >> cantidad;

    e.menu.clear();
    for (int i = 0; i < cantidad && in.status() == QDataStream::Ok; i++) {
        ItemMenu item;
        in >> item;
        e.menu.push_back(item);
    }
    return in;
}
