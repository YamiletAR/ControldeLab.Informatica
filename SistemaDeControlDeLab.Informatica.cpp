
#include <iostream>
#include <string>  // Se utiliza para almacenar textos con espacios (codigo, marca)
#include <vector>  // Se utiliza para almacenar la lista dinamica de objetos Computadora

using namespace std;

/*
Analisis del Problema: Laboratorio de Informatica en el Centro Educativo Los Sabios

Entrada:
Cantidad de equipos a registrar inicialmente (minimo 3 equipos).
Datos de cada computadora: codigo (texto), marca (texto) y memoria RAM en GB (numero entero mayor que 0).
Opciones del menu principal y numero de equipo seleccionado para operar.

Proceso:
Instanciar objetos de la clase Computadora mediante su constructor (inician disponibles y sin danos).
Almacenar los objetos en un vector<Computadora> utilizando push_back().
Controlar el estado de cada equipo mediante encapsulamiento y metodos especificos:
   asignar(): solo permite asignar si el equipo esta disponible y no esta danado.
   liberar(): solo permite liberar si el equipo se encuentra ocupado.
   reportarDano(): marca el equipo como danado y lo deja no disponible.
   reparar(): repara un equipo danado y lo vuelve a habilitar como disponible.

Salida:
Informacion detallada de cada computadora (codigo, marca, RAM, disponibilidad y estado fisico).
Mensajes claros de confirmacion o advertencia cuando una operacion no puede realizarse.
*/

class Computadora {
private:
    // Atributos privados para proteger el estado interno del objeto (Encapsulamiento)
    string codigo;
    string marca;
    int memoriaRAM;
    bool disponible;
    bool danada;

public:
    // Constructor: inicializa los datos basicos y garantiza que todo equipo inicie disponible y sin danos
    Computadora(string cod, string mar, int ram) {
        codigo = cod;
        marca = mar;
        memoriaRAM = 4; // Valor por defecto seguro antes de validar
        setMemoriaRAM(ram);
        disponible = true;
        danada = false;
    }

    // Metodos set: asignan un nuevo valor a los atributos privados
    void setCodigo(string cod) {
        codigo = cod;
    }

    void setMarca(string mar) {
        marca = mar;
    }

    void setMemoriaRAM(int ram) {
        // Validacion requerida: la memoria RAM debe ser mayor que cero
        if (ram > 0) {
            memoriaRAM = ram;
        }
        else {
            cout << "Advertencia: La memoria RAM debe ser mayor que 0. Se asignara 4 GB por defecto." << endl;
            memoriaRAM = 4;
        }
    }

    // Metodos Get (permiten consultar los atributos privados de forma segura)
    string getCodigo() const {
        return codigo;
    }

    string getMarca() const {
        return marca;
    }

    int getMemoriaRAM() const {
        return memoriaRAM;
    }

    bool isDisponible() const {
        return disponible;
    }

    bool isDanada() const {
        return danada;
    }

    // Metodo asignar(): solo permite asignar si el equipo esta disponible y sin danos
    void asignar() {
        if (danada) {
            cout << "Operacion rechazada: El equipo [" << codigo << "] esta danado y no puede asignarse." << endl;
        }
        else if (!disponible) {
            cout << "Operacion rechazada: El equipo [" << codigo << "] ya se encuentra ocupado." << endl;
        }
        else {
            disponible = false;
            cout << "Exito: El equipo [" << codigo << "] ha sido asignado correctamente." << endl;
        }
    }

    // Metodo liberar(): solo permite liberar un equipo que este actualmente ocupado
    void liberar() {
        if (danada) {
            cout << "Operacion rechazada: El equipo [" << codigo << "] esta danado y no puede liberarse." << endl;
        }
        else if (disponible) {
            cout << "Operacion rechazada: El equipo [" << codigo << "] ya esta disponible (no esta ocupado)." << endl;
        }                                                       
        else {
            disponible = true;
            cout << "Exito: El equipo [" << codigo << "] ha sido liberado y vuelve a estar disponible." << endl;
        }
    }

    // Metodo reportarDano(): marca el equipo como danado y bloquea su disponibilidad
    void reportarDano() {
        if (danada) {
            cout << "Aviso: El equipo [" << codigo << "] ya estaba reportado como danado." << endl;
        }
        else {
            danada = true;
            disponible = false; // Un equipo danado no puede quedar disponible para uso
            cout << "Exito: Se ha reportado dano en el equipo [" << codigo << "]. Queda fuera de servicio." << endl;
        }
    }

    // Metodo reparar(): repara un equipo danado y lo deja nuevamente disponible
    void reparar() {
        if (!danada) {
            cout << "Operacion rechazada: El equipo [" << codigo << "] no presenta danos; no requiere reparacion." << endl;
        }
        else {
            danada = false;
            disponible = true;
            cout << "Exito: El equipo [" << codigo << "] ha sido reparado y esta disponible nuevamente." << endl;
        }
    }

    // Metodo mostrarInformacion(): imprime de forma clara el estado actual de la computadora
    void mostrarInformacion() const {
        cout << "Codigo: " << codigo
            << " | Marca: " << marca
            << " | RAM: " << memoriaRAM << " GB"
            << " | Disponibilidad: " << (disponible ? "Disponible" : "Ocupada")
            << " | Estado fisico: " << (danada ? "Danada" : "Sin danos") << endl;
    }
};

int main() {
    // Vector que almacenara los objetos de tipo Computadora
    vector<Computadora> laboratorio;
    int cantidadEquipos = 0;

    cout << "  SISTEMA DE CONTROL DE LABORATORIO - CENTRO EDUCATIVO LOS SABIOS" << endl << endl;

    // Se exige registrar al menos 3 equipos por teclado
    cout << "Ingrese la cantidad de computadoras a registrar (minimo 3): ";
    cin >> cantidadEquipos;

    // Bucle while para validar que se cumpla el minimo de 3 equipos
    while (cantidadEquipos < 3) {
        cout << "Error: Debe registrar al menos 3 computadoras. Intente de nuevo: ";
        cin >> cantidadEquipos;
    }
    cin.ignore(); // Limpia el salto de linea pendiente antes de usar getline
    cout << endl;

    // Bucle for para capturar los datos de cada computadora y agregarla al vector con push_back()
    for (int i = 0; i < cantidadEquipos; i++) {
        string codigoTemp;
        string marcaTemp;
        int ramTemp;

        cout << "--- Registro de Computadora #" << (i + 1) << " ---" << endl;
        cout << "Ingrese el codigo del equipo (ej. PC-01): ";
        getline(cin, codigoTemp);

        cout << "Ingrese la marca del equipo (ej. Dell, HP, Lenovo): ";
        getline(cin, marcaTemp);

        cout << "Ingrese la memoria RAM en GB (debe ser mayor que 0): ";
        cin >> ramTemp;

        // Validacion en entrada antes de construir el objeto
        while (ramTemp <= 0) {
            cout << "Error: La memoria RAM debe ser mayor que 0. Intente de nuevo: ";
            cin >> ramTemp;
        }
        cin.ignore(); // Limpia el Enter pendiente para la siguiente iteracion

        // Creacion del objeto mediante el constructor e insercion en el vector
        Computadora nuevaPC(codigoTemp, marcaTemp, ramTemp);
        laboratorio.push_back(nuevaPC);

        cout << "Equipo registrado correctamente.\n" << endl;
    }

    int opcion = 0;

    // Bucle do-while para mantener activo el menu principal hasta que el usuario elija salir
    do {
        cout << "                         MENU DE CONTROL                     " << endl;

        cout << "1. Asignar equipo" << endl;
        cout << "2. Liberar equipo" << endl;
        cout << "3. Reportar dano en equipo" << endl;
        cout << "4. Reparar equipo" << endl;
        cout << "5. Mostrar todos los equipos" << endl;
        cout << "6. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        cout << "----------------------------------------------------------------------" << endl;

        if (opcion >= 1 && opcion <= 4) {
            // Mostrar lista numerada para que el usuario elija facilmente el equipo
            cout << "Equipos registrados en el laboratorio:" << endl;
            for (size_t i = 0; i < laboratorio.size(); i++) {
                cout << "[" << (i + 1) << "] ";
                laboratorio[i].mostrarInformacion();
            }

            int seleccion = 0;
            cout << "\nIngrese el numero del equipo (1 - " << laboratorio.size() << "): ";
            cin >> seleccion;

            // Validar que el numero seleccionado exista dentro del rango del vector
            if (seleccion < 1 || seleccion > static_cast<int>(laboratorio.size())) {
                cout << "Error: Seleccion invalida. No existe un equipo con ese numero." << endl;
            }
            else {
                // Se resta 1 porque los indices del vector comienzan en 0
                int indice = seleccion - 1;

                if (opcion == 1) {
                    laboratorio[indice].asignar();
                }
                else if (opcion == 2) {
                    laboratorio[indice].liberar();
                }
                else if (opcion == 3) {
                    laboratorio[indice].reportarDano();
                }
                else if (opcion == 4) {
                    laboratorio[indice].reparar();
                }
            }
        }
        else if (opcion == 5) {
            cout << "LISTADO GENERAL DE COMPUTADORAS DEL LABORATORIO:" << endl;
            for (size_t i = 0; i < laboratorio.size(); i++) {
                cout << "[" << (i + 1) << "] ";
                laboratorio[i].mostrarInformacion();
            }
        }
        else if (opcion == 6) {
            cout << "Saliendo del sistema de control del laboratorio. Hasta luego." << endl;
        }
        else {
            cout << "Error: Opcion no valida. Por favor seleccione una opcion del 1 al 6." << endl;
        }

        cout << endl;

    } while (opcion != 6);

    return 0;
}