/********************************************************************************
** Form generated from reading UI file 'VistaEstablecimientos.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_VISTAESTABLECIMIENTOS_H
#define UI_VISTAESTABLECIMIENTOS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_VistaEstablecimientos
{
public:
    QHBoxLayout *layout18;
    QVBoxLayout *layout12;
    QTableWidget *tablaEstablecimientos;
    QGroupBox *grupoNuevo;
    QVBoxLayout *layout11;
    QFormLayout *form6;
    QLabel *lbl7;
    QLineEdit *editNombre;
    QLabel *lbl8;
    QLineEdit *editDireccion;
    QLabel *lbl9;
    QDoubleSpinBox *spinX;
    QLabel *lbl10;
    QDoubleSpinBox *spinY;
    QPushButton *btnRegistrar;
    QVBoxLayout *layout17;
    QLabel *lblMenu;
    QTableWidget *tablaMenu;
    QGroupBox *grupoProducto;
    QVBoxLayout *layout16;
    QFormLayout *form13;
    QLabel *lbl14;
    QLineEdit *editProducto;
    QLabel *lbl15;
    QDoubleSpinBox *spinPrecio;
    QPushButton *btnAgregarProducto;

    void setupUi(QWidget *VistaEstablecimientos)
    {
        if (VistaEstablecimientos->objectName().isEmpty())
            VistaEstablecimientos->setObjectName("VistaEstablecimientos");
        VistaEstablecimientos->resize(870, 560);
        layout18 = new QHBoxLayout(VistaEstablecimientos);
        layout18->setObjectName("layout18");
        layout12 = new QVBoxLayout();
        layout12->setObjectName("layout12");
        tablaEstablecimientos = new QTableWidget(VistaEstablecimientos);
        tablaEstablecimientos->setObjectName("tablaEstablecimientos");
        tablaEstablecimientos->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tablaEstablecimientos->setSelectionMode(QAbstractItemView::SingleSelection);
        tablaEstablecimientos->setSelectionBehavior(QAbstractItemView::SelectRows);

        layout12->addWidget(tablaEstablecimientos);

        grupoNuevo = new QGroupBox(VistaEstablecimientos);
        grupoNuevo->setObjectName("grupoNuevo");
        layout11 = new QVBoxLayout(grupoNuevo);
        layout11->setObjectName("layout11");
        form6 = new QFormLayout();
        form6->setObjectName("form6");
        lbl7 = new QLabel(grupoNuevo);
        lbl7->setObjectName("lbl7");

        form6->setWidget(0, QFormLayout::ItemRole::LabelRole, lbl7);

        editNombre = new QLineEdit(grupoNuevo);
        editNombre->setObjectName("editNombre");

        form6->setWidget(0, QFormLayout::ItemRole::FieldRole, editNombre);

        lbl8 = new QLabel(grupoNuevo);
        lbl8->setObjectName("lbl8");

        form6->setWidget(1, QFormLayout::ItemRole::LabelRole, lbl8);

        editDireccion = new QLineEdit(grupoNuevo);
        editDireccion->setObjectName("editDireccion");

        form6->setWidget(1, QFormLayout::ItemRole::FieldRole, editDireccion);

        lbl9 = new QLabel(grupoNuevo);
        lbl9->setObjectName("lbl9");

        form6->setWidget(2, QFormLayout::ItemRole::LabelRole, lbl9);

        spinX = new QDoubleSpinBox(grupoNuevo);
        spinX->setObjectName("spinX");
        spinX->setMaximum(100.000000000000000);

        form6->setWidget(2, QFormLayout::ItemRole::FieldRole, spinX);

        lbl10 = new QLabel(grupoNuevo);
        lbl10->setObjectName("lbl10");

        form6->setWidget(3, QFormLayout::ItemRole::LabelRole, lbl10);

        spinY = new QDoubleSpinBox(grupoNuevo);
        spinY->setObjectName("spinY");
        spinY->setMaximum(100.000000000000000);

        form6->setWidget(3, QFormLayout::ItemRole::FieldRole, spinY);


        layout11->addLayout(form6);

        btnRegistrar = new QPushButton(grupoNuevo);
        btnRegistrar->setObjectName("btnRegistrar");

        layout11->addWidget(btnRegistrar);


        layout12->addWidget(grupoNuevo);


        layout18->addLayout(layout12);

        layout17 = new QVBoxLayout();
        layout17->setObjectName("layout17");
        lblMenu = new QLabel(VistaEstablecimientos);
        lblMenu->setObjectName("lblMenu");

        layout17->addWidget(lblMenu);

        tablaMenu = new QTableWidget(VistaEstablecimientos);
        tablaMenu->setObjectName("tablaMenu");
        tablaMenu->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tablaMenu->setSelectionMode(QAbstractItemView::SingleSelection);
        tablaMenu->setSelectionBehavior(QAbstractItemView::SelectRows);

        layout17->addWidget(tablaMenu);

        grupoProducto = new QGroupBox(VistaEstablecimientos);
        grupoProducto->setObjectName("grupoProducto");
        layout16 = new QVBoxLayout(grupoProducto);
        layout16->setObjectName("layout16");
        form13 = new QFormLayout();
        form13->setObjectName("form13");
        lbl14 = new QLabel(grupoProducto);
        lbl14->setObjectName("lbl14");

        form13->setWidget(0, QFormLayout::ItemRole::LabelRole, lbl14);

        editProducto = new QLineEdit(grupoProducto);
        editProducto->setObjectName("editProducto");

        form13->setWidget(0, QFormLayout::ItemRole::FieldRole, editProducto);

        lbl15 = new QLabel(grupoProducto);
        lbl15->setObjectName("lbl15");

        form13->setWidget(1, QFormLayout::ItemRole::LabelRole, lbl15);

        spinPrecio = new QDoubleSpinBox(grupoProducto);
        spinPrecio->setObjectName("spinPrecio");
        spinPrecio->setMaximum(999.000000000000000);

        form13->setWidget(1, QFormLayout::ItemRole::FieldRole, spinPrecio);


        layout16->addLayout(form13);

        btnAgregarProducto = new QPushButton(grupoProducto);
        btnAgregarProducto->setObjectName("btnAgregarProducto");

        layout16->addWidget(btnAgregarProducto);


        layout17->addWidget(grupoProducto);


        layout18->addLayout(layout17);


        retranslateUi(VistaEstablecimientos);

        QMetaObject::connectSlotsByName(VistaEstablecimientos);
    } // setupUi

    void retranslateUi(QWidget *VistaEstablecimientos)
    {
        grupoNuevo->setTitle(QCoreApplication::translate("VistaEstablecimientos", "Nuevo establecimiento", nullptr));
        lbl7->setText(QCoreApplication::translate("VistaEstablecimientos", "Nombre:", nullptr));
        lbl8->setText(QCoreApplication::translate("VistaEstablecimientos", "Direcci\303\263n:", nullptr));
        lbl9->setText(QCoreApplication::translate("VistaEstablecimientos", "GPS X:", nullptr));
        spinX->setSuffix(QCoreApplication::translate("VistaEstablecimientos", " km", nullptr));
        lbl10->setText(QCoreApplication::translate("VistaEstablecimientos", "GPS Y:", nullptr));
        spinY->setSuffix(QCoreApplication::translate("VistaEstablecimientos", " km", nullptr));
        btnRegistrar->setText(QCoreApplication::translate("VistaEstablecimientos", "Registrar establecimiento", nullptr));
        lblMenu->setText(QCoreApplication::translate("VistaEstablecimientos", "Men\303\272 del establecimiento seleccionado", nullptr));
        grupoProducto->setTitle(QCoreApplication::translate("VistaEstablecimientos", "Nuevo producto", nullptr));
        lbl14->setText(QCoreApplication::translate("VistaEstablecimientos", "Producto:", nullptr));
        lbl15->setText(QCoreApplication::translate("VistaEstablecimientos", "Precio:", nullptr));
        spinPrecio->setPrefix(QCoreApplication::translate("VistaEstablecimientos", "S/ ", nullptr));
        btnAgregarProducto->setText(QCoreApplication::translate("VistaEstablecimientos", "Agregar producto al men\303\272", nullptr));
        (void)VistaEstablecimientos;
    } // retranslateUi

};

namespace Ui {
    class VistaEstablecimientos: public Ui_VistaEstablecimientos {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_VISTAESTABLECIMIENTOS_H
