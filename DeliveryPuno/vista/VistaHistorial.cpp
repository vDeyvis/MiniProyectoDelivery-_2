#include "VistaHistorial.h"
#include "ui_VistaHistorial.h"
#include "Tabla.h"

VistaHistorial::VistaHistorial(ControladorDelivery &controlador, QWidget *parent)
    : QWidget(parent), ui(new Ui::VistaHistorial), controlador(controlador)
{
    ui->setupUi(this);
    prepararTabla(ui->tablaHistorial,
                  {"N°", "Fecha", "Cliente", "Establecimiento", "Mensajero", "Total", "Estado"});
    connect(ui->tablaHistorial, &QTableWidget::itemSelectionChanged,
            this, &VistaHistorial::mostrarDetalle);
    actualizar();
}

VistaHistorial::~VistaHistorial()
{
    delete ui;
}

void VistaHistorial::actualizar()
{
    filas = controlador.getHistorial();

    ui->tablaHistorial->setRowCount(0);
    ui->textoDetalle->clear();
    for (const FilaHistorial &f : filas) {
        agregarFila(ui->tablaHistorial,
                    {QString::number(f.numero), f.fecha, f.cliente, f.establecimiento,
                     f.mensajero, "S/ " + QString::number(f.total, 'f', 2), f.estado});
    }
    ui->tablaHistorial->horizontalHeader()->setSectionResizeMode(1, QHeaderView::ResizeToContents);
}

void VistaHistorial::mostrarDetalle()
{
    int fila = ui->tablaHistorial->currentRow();
    if (fila >= 0 && fila < static_cast<int>(filas.size()))
        ui->textoDetalle->setPlainText(filas[fila].detalle);
}
