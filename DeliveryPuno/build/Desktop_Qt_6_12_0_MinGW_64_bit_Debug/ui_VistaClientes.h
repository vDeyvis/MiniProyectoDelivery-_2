/********************************************************************************
** Form generated from reading UI file 'VistaClientes.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_VISTACLIENTES_H
#define UI_VISTACLIENTES_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_VistaClientes
{
public:
    QVBoxLayout *layout25;
    QTableWidget *tablaClientes;
    QGroupBox *grupoNuevo;
    QVBoxLayout *layout24;
    QFormLayout *form19;
    QLabel *lbl20;
    QLineEdit *editNombre;
    QLabel *lbl21;
    QLineEdit *editDireccion;
    QLabel *lbl22;
    QDoubleSpinBox *spinX;
    QLabel *lbl23;
    QDoubleSpinBox *spinY;
    QPushButton *btnRegistrar;

    void setupUi(QWidget *VistaClientes)
    {
        if (VistaClientes->objectName().isEmpty())
            VistaClientes->setObjectName("VistaClientes");
        VistaClientes->resize(870, 560);
        layout25 = new QVBoxLayout(VistaClientes);
        layout25->setObjectName("layout25");
        tablaClientes = new QTableWidget(VistaClientes);
        tablaClientes->setObjectName("tablaClientes");
        tablaClientes->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tablaClientes->setSelectionMode(QAbstractItemView::SingleSelection);
        tablaClientes->setSelectionBehavior(QAbstractItemView::SelectRows);

        layout25->addWidget(tablaClientes);

        grupoNuevo = new QGroupBox(VistaClientes);
        grupoNuevo->setObjectName("grupoNuevo");
        layout24 = new QVBoxLayout(grupoNuevo);
        layout24->setObjectName("layout24");
        form19 = new QFormLayout();
        form19->setObjectName("form19");
        lbl20 = new QLabel(grupoNuevo);
        lbl20->setObjectName("lbl20");

        form19->setWidget(0, QFormLayout::ItemRole::LabelRole, lbl20);

        editNombre = new QLineEdit(grupoNuevo);
        editNombre->setObjectName("editNombre");

        form19->setWidget(0, QFormLayout::ItemRole::FieldRole, editNombre);

        lbl21 = new QLabel(grupoNuevo);
        lbl21->setObjectName("lbl21");

        form19->setWidget(1, QFormLayout::ItemRole::LabelRole, lbl21);

        editDireccion = new QLineEdit(grupoNuevo);
        editDireccion->setObjectName("editDireccion");

        form19->setWidget(1, QFormLayout::ItemRole::FieldRole, editDireccion);

        lbl22 = new QLabel(grupoNuevo);
        lbl22->setObjectName("lbl22");

        form19->setWidget(2, QFormLayout::ItemRole::LabelRole, lbl22);

        spinX = new QDoubleSpinBox(grupoNuevo);
        spinX->setObjectName("spinX");
        spinX->setMaximum(100.000000000000000);

        form19->setWidget(2, QFormLayout::ItemRole::FieldRole, spinX);

        lbl23 = new QLabel(grupoNuevo);
        lbl23->setObjectName("lbl23");

        form19->setWidget(3, QFormLayout::ItemRole::LabelRole, lbl23);

        spinY = new QDoubleSpinBox(grupoNuevo);
        spinY->setObjectName("spinY");
        spinY->setMaximum(100.000000000000000);

        form19->setWidget(3, QFormLayout::ItemRole::FieldRole, spinY);


        layout24->addLayout(form19);

        btnRegistrar = new QPushButton(grupoNuevo);
        btnRegistrar->setObjectName("btnRegistrar");

        layout24->addWidget(btnRegistrar);


        layout25->addWidget(grupoNuevo);


        retranslateUi(VistaClientes);

        QMetaObject::connectSlotsByName(VistaClientes);
    } // setupUi

    void retranslateUi(QWidget *VistaClientes)
    {
        grupoNuevo->setTitle(QCoreApplication::translate("VistaClientes", "Nuevo cliente", nullptr));
        lbl20->setText(QCoreApplication::translate("VistaClientes", "Nombre:", nullptr));
        lbl21->setText(QCoreApplication::translate("VistaClientes", "Direcci\303\263n:", nullptr));
        lbl22->setText(QCoreApplication::translate("VistaClientes", "GPS X:", nullptr));
        spinX->setSuffix(QCoreApplication::translate("VistaClientes", " km", nullptr));
        lbl23->setText(QCoreApplication::translate("VistaClientes", "GPS Y:", nullptr));
        spinY->setSuffix(QCoreApplication::translate("VistaClientes", " km", nullptr));
        btnRegistrar->setText(QCoreApplication::translate("VistaClientes", "Registrar cliente", nullptr));
        (void)VistaClientes;
    } // retranslateUi

};

namespace Ui {
    class VistaClientes: public Ui_VistaClientes {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_VISTACLIENTES_H
