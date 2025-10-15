#include <iostream>
#include <cstring>
using namespace std;

int main() {
    // Variables de las tres reservas
    char nombre1[30] = "", fecha1[15] = "", hora1[10] = "";
    int personas1 = 0; bool reserva1_activa = false;

    char nombre2[30] = "", fecha2[15] = "", hora2[10] = "";
    int personas2 = 0; bool reserva2_activa = false;

    char nombre3[30] = "", fecha3[15] = "", hora3[10] = "";
    int personas3 = 0; bool reserva3_activa = false;

    int opcion;

    do {
        cout << "\n--- Sistema de Reservas del Restaurante ---\n";
        cout << "1. Registrar reserva\n";
        cout << "2. Consultar reservas por fecha\n";
        cout << "3. Cancelar reserva\n";
        cout << "4. Ver disponibilidad\n";
        cout << "5. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            cout << "\n--- Registrar Reserva ---\n";
            if (!reserva1_activa) {
                cout << "Nombre del cliente: "; cin >> nombre1;
                cout << "Numero de personas: "; cin >> personas1;
                cout << "Fecha (dd/mm/aaaa): "; cin >> fecha1;
                cout << "Hora (hh:mm): "; cin >> hora1;
                reserva1_activa = true;
                cout << "Reserva 1 registrada exitosamente.\n";
            }
            else if (!reserva2_activa) {
                cout << "Nombre del cliente: "; cin >> nombre2;
                cout << "Numero de personas: "; cin >> personas2;
                cout << "Fecha (dd/mm/aaaa): "; cin >> fecha2;
                cout << "Hora (hh:mm): "; cin >> hora2;
                reserva2_activa = true;
                cout << "Reserva 2 registrada exitosamente.\n";
            }
            else if (!reserva3_activa) {
                cout << "Nombre del cliente: "; cin >> nombre3;
                cout << "Numero de personas: "; cin >> personas3;
                cout << "Fecha (dd/mm/aaaa): "; cin >> fecha3;
                cout << "Hora (hh:mm): "; cin >> hora3;
                reserva3_activa = true;
                cout << "Reserva 3 registrada exitosamente.\n";
            }
            else {
                cout << "No hay mesas disponibles.\n";
            }
        }

        else if (opcion == 2) {
            char fecha_busqueda[15];
            cout << "\nIngrese la fecha a consultar (dd/mm/aaaa): ";
            cin >> fecha_busqueda;
            bool hay_reservas = false;

            if (reserva1_activa && strcmp(fecha1, fecha_busqueda) == 0) {
                cout << "Cliente: " << nombre1 << " - Personas: " << personas1 << " - Hora: " << hora1 << endl;
                hay_reservas = true;
            }
            if (reserva2_activa && strcmp(fecha2, fecha_busqueda) == 0) {
                cout << "Cliente: " << nombre2 << " - Personas: " << personas2 << " - Hora: " << hora2 << endl;
                hay_reservas = true;
            }
            if (reserva3_activa && strcmp(fecha3, fecha_busqueda) == 0) {
                cout << "Cliente: " << nombre3 << " - Personas: " << personas3 << " - Hora: " << hora3 << endl;
                hay_reservas = true;
            }

            if (!hay_reservas) cout << "No hay reservas para esa fecha.\n";
        }

        else if (opcion == 3) {
            char nombre_cancelar[30], fecha_cancelar[15];
            cout << "\nIngrese el nombre del cliente: ";
            cin >> nombre_cancelar;
            cout << "Ingrese la fecha de la reserva: ";
            cin >> fecha_cancelar;

            bool cancelada = false;

            if (reserva1_activa && strcmp(nombre1, nombre_cancelar) == 0 && strcmp(fecha1, fecha_cancelar) == 0) {
                reserva1_activa = false; nombre1[0] = '\0'; personas1 = 0; fecha1[0] = '\0'; hora1[0] = '\0';
                cancelada = true;
            } else if (reserva2_activa && strcmp(nombre2, nombre_cancelar) == 0 && strcmp(fecha2, fecha_cancelar) == 0) {
                reserva2_activa = false; nombre2[0] = '\0'; personas2 = 0; fecha2[0] = '\0'; hora2[0] = '\0';
                cancelada = true;
            } else if (reserva3_activa && strcmp(nombre3, nombre_cancelar) == 0 && strcmp(fecha3, fecha_cancelar) == 0) {
                reserva3_activa = false; nombre3[0] = '\0'; personas3 = 0; fecha3[0] = '\0'; hora3[0] = '\0';
                cancelada = true;
            }

            if (cancelada) cout << "Reserva cancelada correctamente.\n";
            else cout << "No se encontro una reserva con esos datos.\n";
        }

        else if (opcion == 4) {
            char fecha_disp[15], hora_disp[10];
            cout << "\nIngrese la fecha (dd/mm/aaaa): "; cin >> fecha_disp;
            cout << "Ingrese la hora (hh:mm): "; cin >> hora_disp;

            int ocupadas = 0;
            if (reserva1_activa && strcmp(fecha1, fecha_disp) == 0 && strcmp(hora1, hora_disp) == 0) ocupadas++;
            if (reserva2_activa && strcmp(fecha2, fecha_disp) == 0 && strcmp(hora2, hora_disp) == 0) ocupadas++;
            if (reserva3_activa && strcmp(fecha3, fecha_disp) == 0 && strcmp(hora3, hora_disp) == 0) ocupadas++;

            cout << "Mesas ocupadas: " << ocupadas << endl;
            cout << "Mesas disponibles: " << 3 - ocupadas << endl;
        }

    } while (opcion != 5);

    cout << "\nGracias por usar el sistema.\n";
    return 0;
}
