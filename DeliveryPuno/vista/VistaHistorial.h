#ifndef VISTAHISTORIAL_H
#define VISTAHISTORIAL_H

#include <QWidget>
#include "../controlador/ControladorDelivery.h"

namespace Ui { class VistaHistorial; }

class VistaHistorial : public QWidget
{
    Q_OBJECT

public:
    explicit VistaHistorial(ControladorDelivery &controlador, QWidget *parent = nullptr);
    ~VistaHistorial();

    void actualizar();   // vuelve a mostrar los datos

private slots:
    void mostrarDetalle();

private:
    std::vector<FilaHistorial> filas;
    Ui::VistaHistorial *ui;
    ControladorDelivery &controlador;
};

#endif
