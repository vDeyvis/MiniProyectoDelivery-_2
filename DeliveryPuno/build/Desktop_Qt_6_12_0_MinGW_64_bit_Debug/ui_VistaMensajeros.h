/********************************************************************************
** Form generated from reading UI file 'VistaMensajeros.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_VISTAMENSAJEROS_H
#define UI_VISTAMENSAJEROS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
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

class Ui_VistaMensajeros
{
public:
    QVBoxLayout *layout33;
    QTableWidget *tablaMensajeros;
    QPushButton *btnEstado;
    QGroupBox *grupoNuevo;
    QVBoxLayout *layout32;
    QFormLayout *form26;
    QLabel *lbl27;
    QLineEdit *editNombre;
    QLabel *lbl28;
    QComboBox *comboVehiculo;
    QLabel *lbl29;
    QLineEdit *editDireccion;
    QLabel *lbl30;
    QDoubleSpinBox *spinX;
    QLabel *lbl31;
    QDoubleSpinBox *spinY;
    QPushButton *btnRegistrar;

    void setupUi(QWidget *VistaMensajeros)
    {
        if (VistaMensajeros->objectName().isEmpty())
            VistaMensajeros->setObjectName("VistaMensajeros");
        VistaMensajeros->resize(870, 560);
        layout33 = new QVBoxLayout(VistaMensajeros);
        layout33->setObjectName("layout33");
        tablaMensajeros = new QTableWidget(VistaMensajeros);
        tablaMensajeros->setObjectName("tablaMensajeros");
        tablaMensajeros->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tablaMensajeros->setSelectionMode(QAbstractItemView::SingleSelection);
        tablaMensajeros->setSelectionBehavior(QAbstractItemView::SelectRows);

        layout33->addWidget(tablaMensajeros);

        btnEstado = new QPushButton(VistaMensajeros);
        btnEstado->setObjectName("btnEstado");

        layout33->addWidget(btnEstado);

        grupoNuevo = new QGroupBox(VistaMensajeros);
        grupoNuevo->setObjectName("grupoNuevo");
        layout32 = new QVBoxLayout(grupoNuevo);
        layout32->setObjectName("layout32");
        form26 = new QFormLayout();
        form26->setObjectName("form26");
        lbl27 = new QLabel(grupoNuevo);
        lbl27->setObjectName("lbl27");

        form26->setWidget(0, QFormLayout::ItemRole::LabelRole, lbl27);

        editNombre = new QLineEdit(grupoNuevo);
        editNombre->setObjectName("editNombre");

        form26->setWidget(0, QFormLayout::ItemRole::FieldRole, editNombre);

        lbl28 = new QLabel(grupoNuevo);
        lbl28->setObjectName("lbl28");

        form26->setWidget(1, QFormLayout::ItemRole::LabelRole, lbl28);

        comboVehiculo = new QComboBox(grupoNuevo);
        comboVehiculo->setObjectName("comboVehiculo");

        form26->setWidget(1, QFormLayout::ItemRole::FieldRole, comboVehiculo);

        lbl29 = new QLabel(grupoNuevo);
        lbl29->setObjectName("lbl29");

        form26->setWidget(2, QFormLayout::ItemRole::LabelRole, lbl29);

        editDireccion = new QLineEdit(grupoNuevo);
        editDireccion->setObjectName("editDireccion");

        form26->setWidget(2, QFormLayout::ItemRole::FieldRole, editDireccion);

        lbl30 = new QLabel(grupoNuevo);
        lbl30->setObjectName("lbl30");

        form26->setWidget(3, QFormLayout::ItemRole::LabelRole, lbl30);

        spinX = new QDoubleSpinBox(grupoNuevo);
        spinX->setObjectName("spinX");
        spinX->setMaximum(100.000000000000000);

        form26->setWidget(3, QFormLayout::ItemRole::FieldRole, spinX);

        lbl31 = new QLabel(grupoNuevo);
        lbl31->setObjectName("lbl31");

        form26->setWidget(4, QFormLayout::ItemRole::LabelRole, lbl31);

        spinY = new QDoubleSpinBox(grupoNuevo);
        spinY->setObjectName("spinY");
        spinY->setMaximum(100.000000000000000);

        form26->setWidget(4, QFormLayout::ItemRole::FieldRole, spinY);


        layout32->addLayout(form26);

        btnRegistrar = new QPushButton(grupoNuevo);
        btnRegistrar->setObjectName("btnRegistrar");

        layout32->addWidget(btnRegistrar);


        layout33->addWidget(grupoNuevo);


        retranslateUi(VistaMensajeros);

        QMetaObject::connectSlotsByName(VistaMensajeros);
    } // setupUi

    void retranslateUi(QWidget *VistaMensajeros)
    {
        btnEstado->setText(QCoreApplication::translate("VistaMensajeros", "Cambiar estado (Disponible / Ocupado)", nullptr));
        grupoNuevo->setTitle(QCoreApplication::translate("VistaMensajeros", "Nuevo mensajero", nullptr));
        lbl27->setText(QCoreApplication::translate("VistaMensajeros", "Nombre:", nullptr));
        lbl28->setText(QCoreApplication::translate("VistaMensajeros", "Veh\303\255culo:", nullptr));
        lbl29->setText(QCoreApplication::translate("VistaMensajeros", "Ubicaci\303\263n:", nullptr));
        lbl30->setText(QCoreApplication::translate("VistaMensajeros", "GPS X:", nullptr));
        spinX->setSuffix(QCoreApplication::translate("VistaMensajeros", " km", nullptr));
        lbl31->setText(QCoreApplication::translate("VistaMensajeros", "GPS Y:", nullptr));
        spinY->setSuffix(QCoreApplication::translate("VistaMensajeros", " km", nullptr));
        btnRegistrar->setText(QCoreApplication::translate("VistaMensajeros", "Registrar mensajero", nullptr));
        (void)VistaMensajeros;
    } // retranslateUi

};

namespace Ui {
    class VistaMensajeros: public Ui_VistaMensajeros {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_VISTAMENSAJEROS_H
