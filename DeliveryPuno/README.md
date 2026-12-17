# Delivery Puno

Mini proyecto de la segunda unidad de Programación Orientada a Objetos II
(Universidad Nacional del Altiplano Puno). Aplicación de delivery hecha en C++ con Qt.

## Funciones
- Registrar establecimientos (con su menú), clientes y mensajeros con ubicación GPS
- Carrito y creación de órdenes
- Cálculo de distancia y tarifa: `S/ 3.00 + S/ 1.50 por km`
- Asignación del mensajero disponible más cercano
- Estados: Pendiente, Preparando, En camino, Entregado
- Funciones adicionales: **Login**, **base de datos SQLite** y **serialización**

## Cómo ejecutar
1. Abrir `DeliveryPuno.pro` con Qt Creator (Qt 5.12 o superior, o Qt 6).
2. Elegir el kit (por ejemplo, Desktop MinGW) y pulsar **Run**.
3. Ingresar con usuario `admin` y clave `1234`.

## Estructura (MVC)
- `modelo/`      clases del negocio y guardado de datos
- `vista/`       ventanas (`.ui`, `.h`, `.cpp`)
- `controlador/` une las ventanas con el modelo
