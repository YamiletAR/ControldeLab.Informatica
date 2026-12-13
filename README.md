# Sistema de Control de Laboratorio de Informática en el Centro Educativo Los Sabios

### Presentación
- **Nombre:** Yamilet Adames Rodríguez
- **Matrícula:** 2024-2997
- **Asignatura:** Lógica de Programación
- **Docente:** Gamalier Reyes del Carmen

**Descripción del programa**

Este programa fue desarrollado en C++ utilizando programación orientada a objetos y encapsulamiento para llevar el control de las computadoras del laboratorio del Centro Educativo "Los Sabios". A través de la clase Computadora almacenada en un vector<Computadora>, permite registrar al menos tres equipos con su código, marca y memoria RAM validada, consultar el estado general desde un menú en consola y gestionar operaciones como asignar, liberar, reportar daño o reparar, mostrando mensajes claros cuando alguna acción no procede.

**Datos de entrada**

El programa solicita los siguientes datos:
- Cantidad de computadoras a registrar inicialmente, que debe ser como mínimo 3.
- Código de cada computadora (texto, por ejemplo PC-01).
- Marca de cada computadora (texto, por ejemplo Dell, HP, Lenovo).
- Capacidad de memoria RAM en GB de cada equipo, que debe ser mayor que 0.
- Opción del menú principal (1 a 6) y número del equipo seleccionado para operar.

**Proceso**

1. Solicita la cantidad de computadoras y valida que sea como mínimo 3.
2. Registra el código, la marca y la memoria RAM de cada computadora.
3. Verifica que la memoria RAM ingresada sea mayor que 0.
4. Instancia cada objeto Computadora mediante su constructor (iniciando disponible y sin daños) y lo agrega al vector con push_back().
5. Mantiene los atributos en private y gestiona su acceso y modificación mediante métodos get y set (con respaldo de 4 GB en setMemoriaRAM si el valor es menor o igual a 0).
6. Muestra el menú principal y lee la opción seleccionada y el número de equipo a operar.
7. Evalúa el estado actual del equipo antes de ejecutar la acción:
  - **Asignar:** permite asignar solo si el equipo está disponible y no está dañado.
  - **Liberar:** permite liberar solo si el equipo no está dañado y se encuentra ocupado.
  - **Reportar daño:** marca el equipo como dañado y lo deja no disponible.
  - **Reparar:** repara un equipo dañado y lo vuelve a dejar disponible.
8. Muestra el listado general de los equipos registrados cuando se solicita.
9. Repite el menú principal hasta que el usuario elija salir (opción 6).

**Salida del programa**

Durante y al finalizar cada operación en el menú, el programa muestra:
- Código del equipo.
- Marca del equipo.
- Memoria RAM en GB.
- Disponibilidad (Disponible u Ocupada).
- Estado físico (Sin danos o Danada).
- Mensajes de confirmación, advertencia o rechazo según el estado del equipo o si la opción/selección es inválida.
- Mensaje de despedida al salir del programa.

**Capturas de la Ejecución del Programa**

A continuación, se presentan las capturas de pantalla que muestran el funcionamiento del programa.

**Registro y asignación inicial de equipos.** Aquí se observa el registro de los equipos restantes, el menú principal, el listado inicial con todos disponibles y sin daños, y la asignación exitosa del equipo PC-01.
<img width="1600" height="853" alt="image" src="https://github.com/user-attachments/assets/323fdef3-e277-4f7b-a8d1-1ba6c43ebfb5" />


**Validación de equipo ocupado y reporte de daño.** Aquí se muestra cómo el programa rechaza asignar nuevamente a PC-01 por ya estar ocupada y luego registra el daño de PC-02 dejándola fuera de servicio.
<img width="1599" height="1082" alt="image" src="https://github.com/user-attachments/assets/0d8ceeba-a8ad-428c-9bc3-c4f56231ae5f" />


**Bloqueo por equipo dañado y reparación.** Aquí se aprecia que el sistema impide asignar PC-02 por estar dañada y después realiza su reparación para habilitarla de nuevo.
<img width="1567" height="1072" alt="image" src="https://github.com/user-attachments/assets/5f2fb16e-4299-42db-a7e0-0f4c12c7902f" />


**Cierre del programa y salida.** Aquí se muestra la repetición de la reparación de PC-02 y la salida limpia del sistema al seleccionar la opción 6.
<img width="1600" height="811" alt="image" src="https://github.com/user-attachments/assets/c7fdfa7c-18cf-4181-b0d6-a90b455ca0fa" />

