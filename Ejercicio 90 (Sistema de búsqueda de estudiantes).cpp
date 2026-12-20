//Crear un sistema que permita buscar estudiantes por código, nombre o nota.
#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string nombre;
    float nota;
};

int main() {
    Estudiante estudiantes[100];
    int n, opcion;
    int codigoBuscar;
    string nombreBuscar;
    float notaBuscar;
    bool encontrado;

    cout << "Ingrese la cantidad de estudiantes: ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Cantidad no valida";
        return 0;
    }

    // Registrar estudiantes
    for (int i = 0; i < n; i++) {
        cout << "\nESTUDIANTE " << i + 1 << endl;

        cout << "Codigo: ";
        cin >> estudiantes[i].codigo;

        cout << "Nombre: ";
        cin >> estudiantes[i].nombre;

        cout << "Nota: ";
        cin >> estudiantes[i].nota;
    }

    // Menu de busqueda
    cout << "\n===== SISTEMA DE BUSQUEDA =====" << endl;
    cout << "1. Buscar por codigo" << endl;
    cout << "2. Buscar por nombre" << endl;
    cout << "3. Buscar por nota" << endl;
    cout << "Seleccione una opcion: ";
    cin >> opcion;

    encontrado = false;

    switch (opcion) {

        case 1:
            cout << "Ingrese el codigo: ";
            cin >> codigoBuscar;

            for (int i = 0; i < n; i++) {
                if (estudiantes[i].codigo == codigoBuscar) {
                    cout << "\nEstudiante encontrado" << endl;
                    cout << "Codigo: " << estudiantes[i].codigo << endl;
                    cout << "Nombre: " << estudiantes[i].nombre << endl;
                    cout << "Nota: " << estudiantes[i].nota << endl;
                    encontrado = true;
                    break;
                }
            }
            break;

        case 2:
            cout << "Ingrese el nombre: ";
            cin >> nombreBuscar;

            for (int i = 0; i < n; i++) {
                if (estudiantes[i].nombre == nombreBuscar) {
                    cout << "\nEstudiante encontrado" << endl;
                    cout << "Codigo: " << estudiantes[i].codigo << endl;
                    cout << "Nombre: " << estudiantes[i].nombre << endl;
                    cout << "Nota: " << estudiantes[i].nota << endl;
                    encontrado = true;
                    break;
                }
            }
            break;

        case 3:
            cout << "Ingrese la nota: ";
            cin >> notaBuscar;

            for (int i = 0; i < n; i++) {
                if (estudiantes[i].nota == notaBuscar) {
                    cout << "\nEstudiante encontrado" << endl;
                    cout << "Codigo: " << estudiantes[i].codigo << endl;
                    cout << "Nombre: " << estudiantes[i].nombre << endl;
                    cout << "Nota: " << estudiantes[i].nota << endl;
                    encontrado = true;
                }
            }
            break;

        default:
            cout << "Opcion no valida";
            return 0;
    }

    if (encontrado == false) {
        cout << "\nEstudiante no encontrado";
    }

return 0;
}

