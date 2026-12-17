#ifndef TABLA_H
#define TABLA_H

#include <QHeaderView>
#include <QTableWidget>

// Funciones de ayuda para las tablas (las usan todas las ventanas)
inline void prepararTabla(QTableWidget *tabla, const QStringList &titulos)
{
    tabla->setColumnCount(titulos.size());
    tabla->setHorizontalHeaderLabels(titulos);
    tabla->verticalHeader()->setVisible(false);
    tabla->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
}

inline void agregarFila(QTableWidget *tabla, const QStringList &datos)
{
    int fila = tabla->rowCount();
    tabla->insertRow(fila);
    for (int columna = 0; columna < datos.size(); columna++)
        tabla->setItem(fila, columna, new QTableWidgetItem(datos[columna]));
}

#endif
