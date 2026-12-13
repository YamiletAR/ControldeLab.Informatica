# Sistema de Control de Laboratorio de Informática en el Centro Educativo Los Sabios

### Presentación
- **Nombre:** Yamilet Adames Rodríguez
- **Matrícula:** 2024-2997
- **Asignatura:** Lógica de Programación

**Descripción del programa**

Este programa fue desarrollado en C++ aplicando Programación Orientada a Objetos (POO) y encapsulamiento para gestionar el inventario y el estado operativo de las computadoras del laboratorio del Centro Educativo "Los Sabios". Permite registrar al menos tres equipos mediante una clase `Computadora` almacenada en un `vector<Computadora>`, controlar su disponibilidad y estado físico mediante métodos específicos (`asignar()`, `liberar()`, `reportarDano()`, `reparar()`), validar entradas y consultar el estado de los equipos desde un menú interactivo en consola.

**Datos de entrada**

El programa solicita los siguientes datos:
- Cantidad de computadoras a registrar inicialmente (mínimo 3 equipos).
- Código de cada computadora (texto, por ejemplo `PC-01`).
- Marca de cada computadora (texto, por ejemplo `Dell`, `HP`, `Lenovo`).
- Capacidad de memoria RAM en GB (número entero mayor que 0).
- Opción del menú principal (1 a 6) y número del equipo seleccionado para operar.

**Proceso**

1. Solicita la cantidad de computadoras y valida mediante un bucle `while` que sea al menos 3.
2. Recorre la cantidad indicada con un bucle `for` para pedir código, marca y memoria RAM de cada equipo.
3. Instancia cada objeto `Computadora` mediante su constructor (inicializando `disponible = true` y `danada = false`) y lo agrega al `vector<Computadora>` con `push_back()`.
4. Aplica encapsulamiento manteniendo los atributos en `private` y exponiendo métodos `get` y `set` (con validación en `setMemoriaRAM` para exigir valores mayores que 0 y respaldo de 4 GB).
5. Ejecuta la operación elegida en el menú verificando el estado actual del equipo:
   - **Asignar (`asignar()`):** Rechaza si el equipo está dañado o ya ocupado; en caso contrario, marca `disponible = false`.
   - **Liberar (`liberar()`):** Rechaza si el equipo está dañado o ya disponible; en caso contrario, marca `disponible = true`.
   - **Reportar daño (`reportarDano()`):** Marca `danada = true` y `disponible = false` para dejar el equipo fuera de servicio.
   - **Reparar (`reparar()`):** Si el equipo estaba dañado, restablece `danada = false` y `disponible = true`.
6. Repite el menú principal con un bucle `do-while` hasta que el usuario elija la opción `6` (Salir).

**Salida del programa**

Durante y después de cada operación, el programa muestra:
- Listado numerado de computadoras con código, marca, memoria RAM en GB, disponibilidad (`Disponible` u `Ocupada`) y estado físico (`Sin danos` o `Danada`).
- Mensajes de confirmación cuando una operación se realiza con éxito.
- Mensajes de rechazo o advertencia cuando una operación no procede por el estado del equipo o por una selección inválida.

**Estructuras y control de flujo utilizados**

En el desarrollo del programa se utilizaron las siguientes estructuras de control y contenedores:

1. **Bucle `do-while`:** Mantiene activo el menú de control del laboratorio hasta que el usuario selecciona la opción `6` para salir.
2. **Bucle `while`:** Valida que se registre como mínimo 3 computadoras y que la memoria RAM ingresada sea mayor que 0.
3. **Bucle `for`:** Recorre los equipos al registrarlos inicialmente y al listar la información almacenada en `vector<Computadora>`.

**Capturas de la Ejecución del Programa**

A continuación, se presentan las capturas de pantalla que muestran el funcionamiento del programa.

**Registro y asignación inicial de equipos.**
<!-- Pega aquí tu Captura 1 (image_e13441.png) -->

**Validación de equipo ocupado y reporte de daño.**
<!-- Pega aquí tu Captura 2 (image_e13445.png) -->

**Bloqueo por equipo dañado y reparación.**
<!-- Pega aquí tu Captura 3 (image_e1345e.png) -->

**Cierre del programa y salida.**
<!-- Pega aquí tu Captura 4 (image_e13461.png) -->
