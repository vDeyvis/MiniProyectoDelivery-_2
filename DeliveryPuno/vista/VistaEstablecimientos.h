#ifndef VISTAESTABLECIMIENTOS_H
#define VISTAESTABLECIMIENTOS_H

#include <QWidget>
#include "../controlador/ControladorDelivery.h"

namespace Ui { class VistaEstablecimientos; }

class VistaEstablecimientos : public QWidget
{
    Q_OBJECT

public:
    explicit VistaEstablecimientos(ControladorDelivery &controlador, QWidget *parent = nullptr);
    ~VistaEstablecimientos();

    void actualizar();   // vuelve a mostrar los datos

private slots:
    void registrar();
    void agregarProducto();
    void mostrarMenu();

private:
    Ui::VistaEstablecimientos *ui;
    ControladorDelivery &controlador;
};

#endif
