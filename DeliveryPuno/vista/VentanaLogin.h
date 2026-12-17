#ifndef VENTANALOGIN_H
#define VENTANALOGIN_H

#include <QDialog>
#include "../controlador/ControladorDelivery.h"

namespace Ui { class VentanaLogin; }

class VentanaLogin : public QDialog
{
    Q_OBJECT

public:
    explicit VentanaLogin(ControladorDelivery &controlador, QWidget *parent = nullptr);
    ~VentanaLogin();

private slots:
    void ingresar();
    void crearUsuario();

private:
    Ui::VentanaLogin *ui;
    ControladorDelivery &controlador;
};

#endif
