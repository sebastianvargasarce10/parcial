#include <iostream>
#include <string>
using namespace std;

int main() {
    string c1_nombre = "", c1_servicio = "";
    string c2_nombre = "", c2_servicio = "";
    string c3_nombre = "", c3_servicio = "";
    string historial1 = "", historial2 = "", historial3 = "";
    int opcion;
    int atendidos = 0;

    do {
        cout << "\n=== MENU BARBERIA ===" << endl;
        cout << "1. Agregar cliente a la fila" << endl;
        cout << "2. Atender siguiente cliente" << endl;
        cout << "3. Ver lista de espera" << endl;
        cout << "4. Ver historial de clientes atendidos" << endl;
        cout << "5. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch(opcion) {
            case 1:
                if (c1_nombre == "") {
                    cout << "Ingrese nombre del cliente: ";
                    cin >> c1_nombre;
                    cout << "Ingrese servicio (corte, barba, etc): ";
                    cin >> c1_servicio;
                    cout << "Cliente agregado al primer turno." << endl;
                }
                else if (c2_nombre == "") {
                    cout << "Ingrese nombre del cliente: ";
                    cin >> c2_nombre;
                    cout << "Ingrese servicio: ";
                    cin >> c2_servicio;
                    cout << "Cliente agregado al segundo turno." << endl;
                }
                else if (c3_nombre == "") {
                    cout << "Ingrese nombre del cliente: ";
                    cin >> c3_nombre;
                    cout << "Ingrese servicio: ";
                    cin >> c3_servicio;
                    cout << "Cliente agregado al tercer turno." << endl;
                }
                else {
                    cout << "La fila está llena. Solo se permiten 3 clientes en espera." << endl;
                }
                break;

            case 2:
                if (c1_nombre != "") {
                    cout << "Atendiendo a " << c1_nombre << " (" << c1_servicio << ")..." << endl;
                    atendidos++;
                    if (historial1 == "") historial1 = c1_nombre;
                    else if (historial2 == "") historial2 = c1_nombre;
                    else historial3 = c1_nombre;

                    // Mover los clientes hacia adelante
                    c1_nombre = c2_nombre; c1_servicio = c2_servicio;
                    c2_nombre = c3_nombre; c2_servicio = c3_servicio;
                    c3_nombre = ""; c3_servicio = "";
                } else {
                    cout << "No hay clientes para atender." << endl;
                }
                break;

            case 3:
                cout << "\n--- Lista de espera actual ---" << endl;
                if (c1_nombre != "") cout << "1. " << c1_nombre << " (" << c1_servicio << ")" << endl;
                if (c2_nombre != "") cout << "2. " << c2_nombre << " (" << c2_servicio << ")" << endl;
                if (c3_nombre != "") cout << "3. " << c3_nombre << " (" << c3_servicio << ")" << endl;
                if (c1_nombre == "" && c2_nombre == "" && c3_nombre == "")
                    cout << "No hay clientes en espera." << endl;
                break;

            case 4:
                cout << "\n--- Historial del día ---" << endl;
                if (historial1 != "") cout << "- " << historial1 << endl;
                if (historial2 != "") cout << "- " << historial2 << endl;
                if (historial3 != "") cout << "- " << historial3 << endl;
                if (historial1 == "" && historial2 == "" && historial3 == "")
                    cout << "Aún no se ha atendido ningún cliente." << endl;
                break;

            case 5:
                cout << "Saliendo del sistema de barbería..." << endl;
                break;

            default:
                cout << "Opción no válida, intente nuevamente." << endl;
        }

    } while (opcion != 5);

    return 0;
}
