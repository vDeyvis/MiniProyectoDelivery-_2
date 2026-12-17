#include "ItemMenu.h"

ItemMenu::ItemMenu(int id, const QString &nombre, double precio)
    : id(id), nombre(nombre), precio(precio)
{
}

QDataStream &operator<<(QDataStream &out, const ItemMenu &item)
{
    out << item.id << item.nombre << item.precio;
    return out;
}

QDataStream &operator>>(QDataStream &in, ItemMenu &item)
{
    in >> item.id >> item.nombre >> item.precio;
    return in;
}
