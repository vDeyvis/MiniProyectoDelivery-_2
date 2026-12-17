#include "VistaMensajeros.h"
#include "ui_VistaMensajeros.h"
#include "Tabla.h"
#include <QMessageBox>

VistaMensajeros::VistaMensajeros(ControladorDelivery &controlador, QWidget *parent)
    : QWidget(parent), ui(new Ui::VistaMensajeros), controlador(controlador)
{
    ui->setupUi(this);
    ui->comboVehiculo->addItems({"Moto", "Bicicleta", "Auto"});
    prepararTabla(ui->tablaMensajeros, {"Nombre", "Vehículo", "Ubicación", "X", "Y", "Estado"});

    connect(ui->btnRegistrar, &QPushButton::clicked, this, &VistaMensajeros::registrar);
    connect(ui->btnEstado, &QPushButton::clicked, this, &VistaMensajeros::cambiarEstado);
    actualizar();
}

VistaMensajeros::~VistaMensajeros()
{
    delete ui;
}

void VistaMensajeros::actualizar()
{
    ui->tablaMensajeros->setRowCount(0);
    for (const Mensajero &m : controlador.getMensajeros()) {
        Ubicacion u = m.getUbicacion();
        agregarFila(ui->tablaMensajeros,
                    {m.getNombre(), m.getVehiculo(), u.getDireccion(),
                     QString::number(u.getX()), QString::number(u.getY()),
                     m.estaDisponible() ? "Disponible" : "Ocupado"});
    }
}

void VistaMensajeros::registrar()
{
    QString nombre = ui->editNombre->text().trimmed();
    QString direccion = ui->editDireccion->text().trimmed();
    if (nombre.isEmpty() || direccion.isEmpty()) {
        QMessageBox::warning(this, "Faltan datos", "Escriba el nombre y la ubicación.");
        return;
    }

    controlador.registrarMensajero(
        nombre, ui->comboVehiculo->currentText(),
        Ubicacion(direccion, ui->spinX->value(), ui->spinY->value()));
    ui->editNombre->clear();
    ui->editDireccion->clear();
    actualizar();
}

void VistaMensajeros::cambiarEstado()
{
    int fila = ui->tablaMensajeros->currentRow();
    if (fila < 0) {
        QMessageBox::information(this, "Estado", "Seleccione un mensajero de la tabla.");
        return;
    }
    if (!controlador.cambiarDisponibilidad(fila))
        QMessageBox::warning(this, "Estado", "Ese mensajero está entregando una orden.");
    actualizar();
}
