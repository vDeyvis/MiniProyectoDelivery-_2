#include "MainWindow.h"
#include "ui_MainWindow.h"
#include "VistaClientes.h"
#include "VistaEstablecimientos.h"
#include "VistaHistorial.h"
#include "VistaMensajeros.h"
#include "VistaPedido.h"

MainWindow::MainWindow(ControladorDelivery &controlador, QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    auto *establecimientos = new VistaEstablecimientos(controlador);
    auto *clientes = new VistaClientes(controlador);
    auto *mensajeros = new VistaMensajeros(controlador);
    auto *pedido = new VistaPedido(controlador);
    auto *historial = new VistaHistorial(controlador);

    ui->pestanas->addTab(establecimientos, "Establecimientos");
    ui->pestanas->addTab(clientes, "Clientes");
    ui->pestanas->addTab(mensajeros, "Mensajeros");
    ui->pestanas->addTab(pedido, "Nuevo pedido");
    ui->pestanas->addTab(historial, "Historial");

    // Al cambiar de pestaña se refrescan los datos
    connect(ui->pestanas, &QTabWidget::currentChanged, this, [=](int pestana) {
        if (pestana == 0) establecimientos->actualizar();
        if (pestana == 1) clientes->actualizar();
        if (pestana == 2) mensajeros->actualizar();
        if (pestana == 3) pedido->actualizar();
        if (pestana == 4) historial->actualizar();
    });
}

MainWindow::~MainWindow()
{
    delete ui;
}
