#ifndef VISTACLIENTES_H
#define VISTACLIENTES_H

#include <QWidget>
#include "../controlador/ControladorDelivery.h"

namespace Ui { class VistaClientes; }

class VistaClientes : public QWidget
{
    Q_OBJECT

public:
    explicit VistaClientes(ControladorDelivery &controlador, QWidget *parent = nullptr);
    ~VistaClientes();

    void actualizar();   // vuelve a mostrar los datos

private slots:
    void registrar();

private:
    Ui::VistaClientes *ui;
    ControladorDelivery &controlador;
};

#endif
