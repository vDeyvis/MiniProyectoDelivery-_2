QT += core gui widgets sql
CONFIG += c++17
TARGET = DeliveryPuno
TEMPLATE = app

# Para que las tildes se vean bien si se usa el compilador de Visual Studio
msvc: QMAKE_CXXFLAGS += /utf-8

SOURCES += \
    main.cpp \
    modelo/Ubicacion.cpp \
    modelo/Entidad.cpp \
    modelo/ItemMenu.cpp \
    modelo/Establecimiento.cpp \
    modelo/Cliente.cpp \
    modelo/Mensajero.cpp \
    modelo/Orden.cpp \
    modelo/Serializador.cpp \
    modelo/BaseDatos.cpp \
    controlador/ControladorDelivery.cpp \
    vista/VentanaLogin.cpp \
    vista/MainWindow.cpp \
    vista/VistaEstablecimientos.cpp \
    vista/VistaClientes.cpp \
    vista/VistaMensajeros.cpp \
    vista/VistaPedido.cpp \
    vista/VistaHistorial.cpp

HEADERS += \
    modelo/Ubicacion.h \
    modelo/Entidad.h \
    modelo/ItemMenu.h \
    modelo/Establecimiento.h \
    modelo/Cliente.h \
    modelo/Mensajero.h \
    modelo/Orden.h \
    modelo/Serializador.h \
    modelo/BaseDatos.h \
    controlador/ControladorDelivery.h \
    vista/Tabla.h \
    vista/VentanaLogin.h \
    vista/MainWindow.h \
    vista/VistaEstablecimientos.h \
    vista/VistaClientes.h \
    vista/VistaMensajeros.h \
    vista/VistaPedido.h \
    vista/VistaHistorial.h

FORMS += \
    vista/VentanaLogin.ui \
    vista/MainWindow.ui \
    vista/VistaEstablecimientos.ui \
    vista/VistaClientes.ui \
    vista/VistaMensajeros.ui \
    vista/VistaPedido.ui \
    vista/VistaHistorial.ui
