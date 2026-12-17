#ifndef VISTAPEDIDO_H
#define VISTAPEDIDO_H

#include <QWidget>
#include "../controlador/ControladorDelivery.h"

namespace Ui { class VistaPedido; }

class VistaPedido : public QWidget
{
    Q_OBJECT

public:
    explicit VistaPedido(ControladorDelivery &controlador, QWidget *parent = nullptr);
    ~VistaPedido();

    void actualizar();   // vuelve a mostrar los datos

private slots:
    void mostrarMenu();
    void cambiarEstablecimiento();
    void agregar();
    void quitar();
    void confirmar();
    void avanzar();

private:
    void mostrarCarrito();
    void mostrarSeguimiento();

    Ui::VistaPedido *ui;
    ControladorDelivery &controlador;
};

#endif
