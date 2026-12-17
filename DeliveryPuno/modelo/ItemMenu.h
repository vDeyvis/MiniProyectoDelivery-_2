#ifndef ITEMMENU_H
#define ITEMMENU_H

#include <QDataStream>
#include <QString>

// Un producto del menu
class ItemMenu
{
public:
    ItemMenu(int id = 0, const QString &nombre = "", double precio = 0);

    int getId() const { return id; }
    QString getNombre() const { return nombre; }
    double getPrecio() const { return precio; }

    friend QDataStream &operator<<(QDataStream &out, const ItemMenu &item);
    friend QDataStream &operator>>(QDataStream &in, ItemMenu &item);

private:
    int id;
    QString nombre;
    double precio;
};

#endif
