/********************************************************************************
** Form generated from reading UI file 'VentanaLogin.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_VENTANALOGIN_H
#define UI_VENTANALOGIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_VentanaLogin
{
public:
    QVBoxLayout *layout5;
    QLabel *lblTitulo;
    QFormLayout *form1;
    QLabel *lbl2;
    QLineEdit *editUsuario;
    QLabel *lbl3;
    QLineEdit *editClave;
    QHBoxLayout *layout4;
    QPushButton *btnCrear;
    QPushButton *btnIngresar;
    QLabel *lblAyuda;

    void setupUi(QDialog *VentanaLogin)
    {
        if (VentanaLogin->objectName().isEmpty())
            VentanaLogin->setObjectName("VentanaLogin");
        VentanaLogin->resize(320, 210);
        layout5 = new QVBoxLayout(VentanaLogin);
        layout5->setObjectName("layout5");
        lblTitulo = new QLabel(VentanaLogin);
        lblTitulo->setObjectName("lblTitulo");
        lblTitulo->setAlignment(Qt::AlignmentFlag::AlignCenter);

        layout5->addWidget(lblTitulo);

        form1 = new QFormLayout();
        form1->setObjectName("form1");
        lbl2 = new QLabel(VentanaLogin);
        lbl2->setObjectName("lbl2");

        form1->setWidget(0, QFormLayout::ItemRole::LabelRole, lbl2);

        editUsuario = new QLineEdit(VentanaLogin);
        editUsuario->setObjectName("editUsuario");

        form1->setWidget(0, QFormLayout::ItemRole::FieldRole, editUsuario);

        lbl3 = new QLabel(VentanaLogin);
        lbl3->setObjectName("lbl3");

        form1->setWidget(1, QFormLayout::ItemRole::LabelRole, lbl3);

        editClave = new QLineEdit(VentanaLogin);
        editClave->setObjectName("editClave");
        editClave->setEchoMode(QLineEdit::EchoMode::Password);

        form1->setWidget(1, QFormLayout::ItemRole::FieldRole, editClave);


        layout5->addLayout(form1);

        layout4 = new QHBoxLayout();
        layout4->setObjectName("layout4");
        btnCrear = new QPushButton(VentanaLogin);
        btnCrear->setObjectName("btnCrear");

        layout4->addWidget(btnCrear);

        btnIngresar = new QPushButton(VentanaLogin);
        btnIngresar->setObjectName("btnIngresar");

        layout4->addWidget(btnIngresar);


        layout5->addLayout(layout4);

        lblAyuda = new QLabel(VentanaLogin);
        lblAyuda->setObjectName("lblAyuda");

        layout5->addWidget(lblAyuda);


        retranslateUi(VentanaLogin);

        btnIngresar->setDefault(true);


        QMetaObject::connectSlotsByName(VentanaLogin);
    } // setupUi

    void retranslateUi(QDialog *VentanaLogin)
    {
        VentanaLogin->setWindowTitle(QCoreApplication::translate("VentanaLogin", "Iniciar sesi\303\263n", nullptr));
        lblTitulo->setText(QCoreApplication::translate("VentanaLogin", "<h2>Delivery Puno</h2>", nullptr));
        lbl2->setText(QCoreApplication::translate("VentanaLogin", "Usuario:", nullptr));
        lbl3->setText(QCoreApplication::translate("VentanaLogin", "Clave:", nullptr));
        btnCrear->setText(QCoreApplication::translate("VentanaLogin", "Crear usuario", nullptr));
        btnIngresar->setText(QCoreApplication::translate("VentanaLogin", "Ingresar", nullptr));
        lblAyuda->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class VentanaLogin: public Ui_VentanaLogin {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_VENTANALOGIN_H
