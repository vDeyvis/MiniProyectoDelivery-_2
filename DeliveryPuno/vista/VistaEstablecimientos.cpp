#include "VistaEstablecimientos.h"
#include "ui_VistaEstablecimientos.h"
#include "Tabla.h"
#include <QMessageBox>

VistaEstablecimientos::VistaEstablecimientos(ControladorDelivery &controlador, QWidget *parent)
    : QWidget(parent), ui(new Ui::VistaEstablecimientos), controlador(controlador)
{
    ui->setupUi(this);
    prepararTabla(ui->tablaEstablecimientos, {"ID", "Nombre", "Dirección", "X", "Y"});
    prepararTabla(ui->tablaMenu, {"ID", "Producto", "Precio"});
    // Las columnas cortas se ajustan a su contenido
    for (int columna : {0, 3, 4})
        ui->tablaEstablecimientos->horizontalHeader()
            ->setSectionResizeMode(columna, QHeaderView::ResizeToContents);

    connect(ui->btnRegistrar, &QPushButton::clicked, this, &VistaEstablecimientos::registrar);
    connect(ui->btnAgregarProducto, &QPushButton::clicked, this, &VistaEstablecimientos::agregarProducto);
    connect(ui->tablaEstablecimientos, &QTableWidget::itemSelectionChanged,
            this, &VistaEstablecimientos::mostrarMenu);
    actualizar();
}

VistaEstablecimientos::~VistaEstablecimientos()
{
    delete ui;
}

void VistaEstablecimientos::actualizar()
{
    int seleccionada = ui->tablaEstablecimientos->currentRow();

    ui->tablaEstablecimientos->setRowCount(0);
    for (const Establecimiento &e : controlador.getEstablecimientos()) {
        Ubicacion u = e.getUbicacion();
        agregarFila(ui->tablaEstablecimientos,
                    {QString::number(e.getId()), e.getNombre(), u.getDireccion(),
                     QString::number(u.getX()), QString::number(u.getY())});
    }

    ui->tablaEstablecimientos->selectRow(seleccionada < 0 ? 0 : seleccionada);
    mostrarMenu();
}

void VistaEstablecimientos::mostrarMenu()
{
    ui->tablaMenu->setRowCount(0);
    int fila = ui->tablaEstablecimientos->currentRow();
    if (fila < 0)
        return;

    for (const ItemMenu &item : controlador.getEstablecimientos()[fila].getMenu()) {
        agregarFila(ui->tablaMenu, {QString::number(item.getId()), item.getNombre(),
                                    "S/ " + QString::number(item.getPrecio(), 'f', 2)});
    }
}

void VistaEstablecimientos::registrar()
{
    QString nombre = ui->editNombre->text().trimmed();
    QString direccion = ui->editDireccion->text().trimmed();
    if (nombre.isEmpty() || direccion.isEmpty()) {
        QMessageBox::warning(this, "Faltan datos", "Escriba el nombre y la dirección.");
        return;
    }

    controlador.registrarEstablecimiento(
        nombre, Ubicacion(direccion, ui->spinX->value(), ui->spinY->value()));
    ui->editNombre->clear();
    ui->editDireccion->clear();
    actualizar();
    ui->tablaEstablecimientos->selectRow(ui->tablaEstablecimientos->rowCount() - 1);
}

void VistaEstablecimientos::agregarProducto()
{
    int fila = ui->tablaEstablecimientos->currentRow();
    QString nombre = ui->editProducto->text().trimmed();
    if (fila < 0 || nombre.isEmpty() || ui->spinPrecio->value() <= 0) {
        QMessageBox::warning(this, "Faltan datos",
                             "Elija un establecimiento y escriba producto y precio.");
        return;
    }

    controlador.agregarProducto(fila, nombre, ui->spinPrecio->value());
    ui->editProducto->clear();
    ui->spinPrecio->setValue(0);
    mostrarMenu();
}
