/********************************************************************************
** Form generated from reading UI file 'VistaHistorial.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_VISTAHISTORIAL_H
#define UI_VISTAHISTORIAL_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_VistaHistorial
{
public:
    QVBoxLayout *layout42;
    QLabel *lblTitulo;
    QTableWidget *tablaHistorial;
    QPlainTextEdit *textoDetalle;

    void setupUi(QWidget *VistaHistorial)
    {
        if (VistaHistorial->objectName().isEmpty())
            VistaHistorial->setObjectName("VistaHistorial");
        VistaHistorial->resize(870, 560);
        layout42 = new QVBoxLayout(VistaHistorial);
        layout42->setObjectName("layout42");
        lblTitulo = new QLabel(VistaHistorial);
        lblTitulo->setObjectName("lblTitulo");

        layout42->addWidget(lblTitulo);

        tablaHistorial = new QTableWidget(VistaHistorial);
        tablaHistorial->setObjectName("tablaHistorial");
        tablaHistorial->setEditTriggers(QAbstractItemView::NoEditTriggers);
        tablaHistorial->setSelectionMode(QAbstractItemView::SingleSelection);
        tablaHistorial->setSelectionBehavior(QAbstractItemView::SelectRows);

        layout42->addWidget(tablaHistorial);

        textoDetalle = new QPlainTextEdit(VistaHistorial);
        textoDetalle->setObjectName("textoDetalle");
        textoDetalle->setReadOnly(true);

        layout42->addWidget(textoDetalle);


        retranslateUi(VistaHistorial);

        QMetaObject::connectSlotsByName(VistaHistorial);
    } // setupUi

    void retranslateUi(QWidget *VistaHistorial)
    {
        lblTitulo->setText(QCoreApplication::translate("VistaHistorial", "\303\223rdenes guardadas en la base de datos (seleccione una para ver el detalle)", nullptr));
        (void)VistaHistorial;
    } // retranslateUi

};

namespace Ui {
    class VistaHistorial: public Ui_VistaHistorial {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_VISTAHISTORIAL_H
