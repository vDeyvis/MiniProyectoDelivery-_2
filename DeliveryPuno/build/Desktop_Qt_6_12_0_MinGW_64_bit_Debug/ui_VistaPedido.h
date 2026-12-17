/********************************************************************************
** Form generated from reading UI file 'VistaPedido.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_VISTAPEDIDO_H
#define UI_VISTAPEDIDO_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_VistaPedido
{
public:
    QHBoxLayout *layout41;
    QVBoxLayout *layout39;
    QFormLayout *form34;
    QLabel *lbl35;
    QComboBox *comboCliente;
    QLabel *lbl36;
    QComboBox *comboEstablecimiento;
    QLabel *lblMenu;
    QTableWidget *tablaMenu;
    QHBoxLayout *layout37;
    QLabel *lblCantidad;
    QSpinBox *spinCantidad;
    QPushButton *btnAgregar;
    QLabel *lblCarrito;
    QTableWidget *tablaCarrito;
    QHBoxLayout *layout38;
    QPushButton *btnQuitar;
    QLabel *lblSubtotal;
    QPushButton *btnConfirmar;
    QVBoxLayout *layout40;
    QLabel *lblEstado;
    QProgressBar *barraEstado;
    QLabel *lblPasos;
    QPlainTextEdit *textoSeguimiento;
    QPushButton *btnAvanzar;

    void setupUi(QWidget *VistaPedido)
    {
        if (VistaPedido->objectName().isEmpty())
            VistaPedido->setObjectName("VistaPedido");
        VistaPedido->resize(870, 560);
        layout41 = new QHBoxLayout(VistaPedido);
        layout41->setObjectName("layout41");
        layout39 = new QVBoxLayout();
        layout39->setObjectName("layout39");
        form34 = new QFormLayout();
        form34->setObjectName("form34");
        lbl35 = new QLabel(VistaPedido);
        lbl35->setObjectName("lbl35");

        form34->setWidget(0, QFormLayout::ItemRole::LabelRole, lbl35);

        comboCliente = new QComboBox(VistaPedido);
        comboCliente->setObjectName("comboCliente");

        form34->setWidget(0, QFormLayout::ItemRole::FieldRole, comboCliente);

        lbl36 = new QLabel(VistaPedido);
        lbl36->setObjectName("lbl36");

        form34->setWidget(1, QFormLayout::ItemRole::LabelRole, lbl36);

        comboEstablecimiento = new QComboBox(VistaPedido);
        comboEstablecimiento->setObjectName("comboEstablecimiento");

        form34->setWidget(1, QFormLayout::ItemRole::FieldRole, comboEstablecimiento);


        layout39->addLayout(form34);

        lblMenu = new QLabel(VistaPedido);
        lblMenu->setObjectName("lblMenu");

        layout39->addWidget(lblMenu);

        tablaMenu = new QTableWidget(VistaPedido);
        tablaMenu->setObjectName("tablaMenu");
        tablaMenu->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tablaMenu->setSelectionMode(QAbstractItemView::SingleSelection);
        tablaMenu->setSelectionBehavior(QAbstractItemView::SelectRows);

        layout39->addWidget(tablaMenu);

        layout37 = new QHBoxLayout();
        layout37->setObjectName("layout37");
        lblCantidad = new QLabel(VistaPedido);
        lblCantidad->setObjectName("lblCantidad");

        layout37->addWidget(lblCantidad);

        spinCantidad = new QSpinBox(VistaPedido);
        spinCantidad->setObjectName("spinCantidad");
        spinCantidad->setMinimum(1);

        layout37->addWidget(spinCantidad);

        btnAgregar = new QPushButton(VistaPedido);
        btnAgregar->setObjectName("btnAgregar");

        layout37->addWidget(btnAgregar);


        layout39->addLayout(layout37);

        lblCarrito = new QLabel(VistaPedido);
        lblCarrito->setObjectName("lblCarrito");

        layout39->addWidget(lblCarrito);

        tablaCarrito = new QTableWidget(VistaPedido);
        tablaCarrito->setObjectName("tablaCarrito");
        tablaCarrito->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tablaCarrito->setSelectionMode(QAbstractItemView::SingleSelection);
        tablaCarrito->setSelectionBehavior(QAbstractItemView::SelectRows);

        layout39->addWidget(tablaCarrito);

        layout38 = new QHBoxLayout();
        layout38->setObjectName("layout38");
        btnQuitar = new QPushButton(VistaPedido);
        btnQuitar->setObjectName("btnQuitar");

        layout38->addWidget(btnQuitar);

        lblSubtotal = new QLabel(VistaPedido);
        lblSubtotal->setObjectName("lblSubtotal");

        layout38->addWidget(lblSubtotal);


        layout39->addLayout(layout38);

        btnConfirmar = new QPushButton(VistaPedido);
        btnConfirmar->setObjectName("btnConfirmar");

        layout39->addWidget(btnConfirmar);


        layout41->addLayout(layout39);

        layout40 = new QVBoxLayout();
        layout40->setObjectName("layout40");
        lblEstado = new QLabel(VistaPedido);
        lblEstado->setObjectName("lblEstado");

        layout40->addWidget(lblEstado);

        barraEstado = new QProgressBar(VistaPedido);
        barraEstado->setObjectName("barraEstado");
        barraEstado->setMaximum(3);
        barraEstado->setValue(0);
        barraEstado->setTextVisible(false);

        layout40->addWidget(barraEstado);

        lblPasos = new QLabel(VistaPedido);
        lblPasos->setObjectName("lblPasos");

        layout40->addWidget(lblPasos);

        textoSeguimiento = new QPlainTextEdit(VistaPedido);
        textoSeguimiento->setObjectName("textoSeguimiento");
        textoSeguimiento->setReadOnly(true);

        layout40->addWidget(textoSeguimiento);

        btnAvanzar = new QPushButton(VistaPedido);
        btnAvanzar->setObjectName("btnAvanzar");

        layout40->addWidget(btnAvanzar);


        layout41->addLayout(layout40);


        retranslateUi(VistaPedido);

        QMetaObject::connectSlotsByName(VistaPedido);
    } // setupUi

    void retranslateUi(QWidget *VistaPedido)
    {
        lbl35->setText(QCoreApplication::translate("VistaPedido", "Cliente:", nullptr));
        lbl36->setText(QCoreApplication::translate("VistaPedido", "Establecimiento:", nullptr));
        lblMenu->setText(QCoreApplication::translate("VistaPedido", "Men\303\272", nullptr));
        lblCantidad->setText(QCoreApplication::translate("VistaPedido", "Cantidad:", nullptr));
        btnAgregar->setText(QCoreApplication::translate("VistaPedido", "Agregar al carrito", nullptr));
        lblCarrito->setText(QCoreApplication::translate("VistaPedido", "Carrito", nullptr));
        btnQuitar->setText(QCoreApplication::translate("VistaPedido", "Quitar", nullptr));
        lblSubtotal->setText(QCoreApplication::translate("VistaPedido", "Subtotal: S/ 0.00", nullptr));
        btnConfirmar->setText(QCoreApplication::translate("VistaPedido", "Confirmar orden", nullptr));
        lblEstado->setText(QCoreApplication::translate("VistaPedido", "Sin orden en curso", nullptr));
        lblPasos->setText(QCoreApplication::translate("VistaPedido", "Pendiente  \342\206\222  Preparando  \342\206\222  En camino  \342\206\222  Entregado", nullptr));
        btnAvanzar->setText(QCoreApplication::translate("VistaPedido", "Avanzar estado", nullptr));
        (void)VistaPedido;
    } // retranslateUi

};

namespace Ui {
    class VistaPedido: public Ui_VistaPedido {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_VISTAPEDIDO_H
