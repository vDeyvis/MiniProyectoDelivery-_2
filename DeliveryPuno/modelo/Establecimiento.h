#ifndef ESTABLECIMIENTO_H
#define ESTABLECIMIENTO_H

#include <vector>
#include "Entidad.h"
#include "ItemMenu.h"

// Tienda o restaurante. Hereda nombre y ubicacion de Entidad
class Establecimiento : public Entidad
{
public:
    Establecimiento(int id = 0, const QString &nombre = "",
                    const Ubicacion &ubicacion = Ubicacion());

    int getId() const { return id; }
    const std::vector<ItemMenu> &getMenu() const { return menu; }
    void agregarItem(const QString &nombreItem, double precio);

    QString texto() const override;

    friend QDataStream &operator<<(QDataStream &out, const Establecimiento &e);
    friend QDataStream &operator>>(QDataStream &in, Establecimiento &e);

private:
    int id;
    std::vector<ItemMenu> menu;   // Contenedor STL
};

#endif
