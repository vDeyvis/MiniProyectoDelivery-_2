#ifndef VISTAMENSAJEROS_H
#define VISTAMENSAJEROS_H

#include <QWidget>
#include "../controlador/ControladorDelivery.h"

namespace Ui { class VistaMensajeros; }

class VistaMensajeros : public QWidget
{
    Q_OBJECT

public:
    explicit VistaMensajeros(ControladorDelivery &controlador, QWidget *parent = nullptr);
    ~VistaMensajeros();

    void actualizar();   // vuelve a mostrar los datos

private slots:
    void registrar();
    void cambiarEstado();

private:
    Ui::VistaMensajeros *ui;
    ControladorDelivery &controlador;
};

#endif
