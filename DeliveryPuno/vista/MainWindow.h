#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "../controlador/ControladorDelivery.h"

namespace Ui { class MainWindow; }

// Ventana principal: solo arma las pestañas
class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(ControladorDelivery &controlador, QWidget *parent = nullptr);
    ~MainWindow();

private:
    Ui::MainWindow *ui;
};

#endif
