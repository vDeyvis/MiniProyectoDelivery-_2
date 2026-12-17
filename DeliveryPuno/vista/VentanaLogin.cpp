#include "VentanaLogin.h"
#include "ui_VentanaLogin.h"
#include <QMessageBox>

VentanaLogin::VentanaLogin(ControladorDelivery &controlador, QWidget *parent)
    : QDialog(parent), ui(new Ui::VentanaLogin), controlador(controlador)
{
    ui->setupUi(this);
    connect(ui->btnIngresar, &QPushButton::clicked, this, &VentanaLogin::ingresar);
    connect(ui->btnCrear, &QPushButton::clicked, this, &VentanaLogin::crearUsuario);
}

VentanaLogin::~VentanaLogin()
{
    delete ui;
}

void VentanaLogin::ingresar()
{
    if (controlador.iniciarSesion(ui->editUsuario->text().trimmed(), ui->editClave->text()))
        accept();   // cierra el login y abre la ventana principal
    else
        QMessageBox::warning(this, "Error", "Usuario o clave incorrectos.");
}

void VentanaLogin::crearUsuario()
{
    QString usuario = ui->editUsuario->text().trimmed();
    QString clave = ui->editClave->text();
    if (usuario.isEmpty() || clave.size() < 4) {
        QMessageBox::warning(this, "Crear usuario",
                             "Escriba un usuario y una clave de 4 o más caracteres.");
        return;
    }

    if (controlador.crearUsuario(usuario, clave))
        QMessageBox::information(this, "Crear usuario", "Usuario creado. Ya puede ingresar.");
    else
        QMessageBox::warning(this, "Crear usuario", "Ese usuario ya existe.");
}
