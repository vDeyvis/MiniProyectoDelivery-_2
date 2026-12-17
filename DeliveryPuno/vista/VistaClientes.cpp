#include "VistaClientes.h"
#include "ui_VistaClientes.h"
#include "Tabla.h"
#include <QMessageBox>

VistaClientes::VistaClientes(ControladorDelivery &controlador, QWidget *parent)
    : QWidget(parent), ui(new Ui::VistaClientes), controlador(controlador)
{
    ui->setupUi(this);
    prepararTabla(ui->tablaClientes, {"Nombre", "Dirección", "X", "Y"});
    connect(ui->btnRegistrar, &QPushButton::clicked, this, &VistaClientes::registrar);
    actualizar();
}

VistaClientes::~VistaClientes()
{
    delete ui;
}

void VistaClientes::actualizar()
{
    ui->tablaClientes->setRowCount(0);
    for (const Cliente &c : controlador.getClientes()) {
        Ubicacion u = c.getUbicacion();
        agregarFila(ui->tablaClientes, {c.getNombre(), u.getDireccion(),
                                        QString::number(u.getX()), QString::number(u.getY())});
    }
}

void VistaClientes::registrar()
{
    QString nombre = ui->editNombre->text().trimmed();
    QString direccion = ui->editDireccion->text().trimmed();
    if (nombre.isEmpty() || direccion.isEmpty()) {
        QMessageBox::warning(this, "Faltan datos", "Escriba el nombre y la dirección.");
        return;
    }

    controlador.registrarCliente(
        nombre, Ubicacion(direccion, ui->spinX->value(), ui->spinY->value()));
    ui->editNombre->clear();
    ui->editDireccion->clear();
    actualizar();
}
