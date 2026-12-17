#include "VistaPedido.h"
#include "ui_VistaPedido.h"
#include "Tabla.h"
#include <QMessageBox>

VistaPedido::VistaPedido(ControladorDelivery &controlador, QWidget *parent)
    : QWidget(parent), ui(new Ui::VistaPedido), controlador(controlador)
{
    ui->setupUi(this);
    prepararTabla(ui->tablaMenu, {"ID", "Producto", "Precio"});
    prepararTabla(ui->tablaCarrito, {"Producto", "Cantidad", "Importe"});

    connect(ui->comboEstablecimiento, &QComboBox::currentTextChanged,
            this, &VistaPedido::cambiarEstablecimiento);
    connect(ui->btnAgregar, &QPushButton::clicked, this, &VistaPedido::agregar);
    connect(ui->btnQuitar, &QPushButton::clicked, this, &VistaPedido::quitar);
    connect(ui->btnConfirmar, &QPushButton::clicked, this, &VistaPedido::confirmar);
    connect(ui->btnAvanzar, &QPushButton::clicked, this, &VistaPedido::avanzar);

    actualizar();
    mostrarSeguimiento();
}

VistaPedido::~VistaPedido()
{
    delete ui;
}

// Llena los combos con los clientes y establecimientos registrados
void VistaPedido::actualizar()
{
    int cliente = ui->comboCliente->currentIndex();
    int local = ui->comboEstablecimiento->currentIndex();

    ui->comboCliente->clear();
    for (const Cliente &c : controlador.getClientes())
        ui->comboCliente->addItem(c.texto());
    ui->comboCliente->setCurrentIndex(cliente < 0 ? ui->comboCliente->count() - 1 : cliente);

    ui->comboEstablecimiento->blockSignals(true);   // para no vaciar el carrito
    ui->comboEstablecimiento->clear();
    for (const Establecimiento &e : controlador.getEstablecimientos())
        ui->comboEstablecimiento->addItem(e.texto());
    ui->comboEstablecimiento->setCurrentIndex(local < 0 ? 0 : local);
    ui->comboEstablecimiento->blockSignals(false);

    mostrarMenu();
    mostrarCarrito();
}

void VistaPedido::mostrarMenu()
{
    ui->tablaMenu->setRowCount(0);
    int local = ui->comboEstablecimiento->currentIndex();
    if (local < 0)
        return;

    for (const ItemMenu &item : controlador.getEstablecimientos()[local].getMenu()) {
        agregarFila(ui->tablaMenu, {QString::number(item.getId()), item.getNombre(),
                                    "S/ " + QString::number(item.getPrecio(), 'f', 2)});
    }
}

// Cada carrito es de un solo establecimiento
void VistaPedido::cambiarEstablecimiento()
{
    controlador.vaciarCarrito();
    mostrarMenu();
    mostrarCarrito();
}

void VistaPedido::mostrarCarrito()
{
    ui->tablaCarrito->setRowCount(0);
    for (const LineaCarrito &l : controlador.getCarrito()) {
        agregarFila(ui->tablaCarrito, {l.item.getNombre(), QString::number(l.cantidad),
                                       "S/ " + QString::number(l.importe(), 'f', 2)});
    }
    ui->lblSubtotal->setText("Subtotal: S/ "
                             + QString::number(Orden::sumar(controlador.getCarrito()), 'f', 2));
}

void VistaPedido::agregar()
{
    int local = ui->comboEstablecimiento->currentIndex();
    int fila = ui->tablaMenu->currentRow();
    if (local < 0 || fila < 0) {
        QMessageBox::information(this, "Carrito", "Seleccione un producto del menú.");
        return;
    }

    ItemMenu item = controlador.getEstablecimientos()[local].getMenu()[fila];
    controlador.agregarAlCarrito(item, ui->spinCantidad->value());
    ui->spinCantidad->setValue(1);
    mostrarCarrito();
}

void VistaPedido::quitar()
{
    int fila = ui->tablaCarrito->currentRow();
    if (fila < 0)
        return;
    controlador.quitarDelCarrito(fila);
    mostrarCarrito();
}

void VistaPedido::confirmar()
{
    QString error;
    if (!controlador.confirmarOrden(ui->comboCliente->currentIndex(),
                                    ui->comboEstablecimiento->currentIndex(), error)) {
        QMessageBox::warning(this, "No se pudo crear la orden", error);
        return;
    }
    mostrarCarrito();
    mostrarSeguimiento();
}

void VistaPedido::avanzar()
{
    controlador.avanzarEstado();
    mostrarSeguimiento();
}

void VistaPedido::mostrarSeguimiento()
{
    bool activa = controlador.hayOrdenActiva();
    ui->btnAvanzar->setEnabled(activa);
    ui->btnConfirmar->setEnabled(!activa);

    const Orden &orden = controlador.getOrden();
    if (orden.getNumero() == 0)
        return;   // todavia no hay ninguna orden

    ui->lblEstado->setText(QString("<h3>Orden #%1: %2</h3>")
                               .arg(orden.getNumero()).arg(orden.getNombreEstado()));
    ui->barraEstado->setValue(static_cast<int>(orden.getEstado()));
    ui->textoSeguimiento->setPlainText(orden.detalle());
}
