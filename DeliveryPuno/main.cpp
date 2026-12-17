#include <QApplication>
#include <QMessageBox>

#include "controlador/ControladorDelivery.h"
#include "vista/MainWindow.h"
#include "vista/VentanaLogin.h"

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    app.setStyle("Fusion");
    app.setPalette(QPalette(QColor(240, 240, 240)));   // color de fondo

    // Los archivos de datos se guardan junto al programa
    ControladorDelivery controlador(QApplication::applicationDirPath());

    if (!controlador.iniciar()) {
        QMessageBox::critical(nullptr, "Error", "No se pudo abrir la base de datos.");
        return 1;
    }

    VentanaLogin login(controlador);
    if (login.exec() != QDialog::Accepted)
        return 0;

    MainWindow ventana(controlador);
    ventana.show();
    return app.exec();
}
