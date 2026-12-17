#include "BaseDatos.h"
#include <QCryptographicHash>
#include <QSqlDatabase>
#include <QSqlQuery>
#include <QVariant>

bool BaseDatos::abrir(const QString &ruta)
{
    QSqlDatabase db = QSqlDatabase::addDatabase("QSQLITE");
    db.setDatabaseName(ruta);
    if (!db.open())
        return false;

    QSqlQuery q;
    bool ok = q.exec("CREATE TABLE IF NOT EXISTS usuarios ("
                     "usuario TEXT PRIMARY KEY, clave TEXT)");
    ok = ok && q.exec("CREATE TABLE IF NOT EXISTS ordenes ("
                      "id INTEGER PRIMARY KEY AUTOINCREMENT, fecha TEXT, cliente TEXT,"
                      "establecimiento TEXT, mensajero TEXT, total REAL,"
                      "estado TEXT, detalle TEXT)");

    // Usuario inicial (si ya existe, no se vuelve a crear)
    crearUsuario("admin", "1234");
    return ok;
}

// La clave no se guarda tal cual, se guarda cifrada (hash SHA-256)
QString BaseDatos::cifrar(const QString &clave)
{
    return QCryptographicHash::hash(clave.toUtf8(), QCryptographicHash::Sha256).toHex();
}

bool BaseDatos::validarUsuario(const QString &usuario, const QString &clave) const
{
    QSqlQuery q;
    q.prepare("SELECT 1 FROM usuarios WHERE usuario = ? AND clave = ?");
    q.addBindValue(usuario);
    q.addBindValue(cifrar(clave));
    return q.exec() && q.next();
}

bool BaseDatos::crearUsuario(const QString &usuario, const QString &clave)
{
    QSqlQuery q;
    q.prepare("INSERT INTO usuarios (usuario, clave) VALUES (?, ?)");
    q.addBindValue(usuario);
    q.addBindValue(cifrar(clave));
    return q.exec();   // falla si el usuario ya existe
}

int BaseDatos::insertarOrden(const Orden &orden)
{
    QSqlQuery q;
    q.prepare("INSERT INTO ordenes (fecha, cliente, establecimiento, mensajero,"
              " total, estado, detalle) VALUES (datetime('now','localtime'),"
              " ?, ?, ?, ?, ?, ?)");
    q.addBindValue(orden.getCliente().getNombre());
    q.addBindValue(orden.getEstablecimiento().getNombre());
    q.addBindValue(orden.getMensajero());
    q.addBindValue(orden.getTotal());
    q.addBindValue(orden.getNombreEstado());
    q.addBindValue(orden.detalle());

    if (!q.exec())
        return -1;
    return q.lastInsertId().toInt();
}

void BaseDatos::actualizarOrden(const Orden &orden)
{
    QSqlQuery q;
    q.prepare("UPDATE ordenes SET estado = ?, detalle = ? WHERE id = ?");
    q.addBindValue(orden.getNombreEstado());
    q.addBindValue(orden.detalle());
    q.addBindValue(orden.getNumero());
    q.exec();
}

std::vector<FilaHistorial> BaseDatos::leerHistorial() const
{
    std::vector<FilaHistorial> filas;
    QSqlQuery q("SELECT id, fecha, cliente, establecimiento, mensajero,"
                " total, estado, detalle FROM ordenes ORDER BY id DESC");
    while (q.next()) {
        filas.push_back({q.value(0).toInt(), q.value(1).toString(),
                         q.value(2).toString(), q.value(3).toString(),
                         q.value(4).toString(), q.value(5).toDouble(),
                         q.value(6).toString(), q.value(7).toString()});
    }
    return filas;
}
