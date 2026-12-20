//Crear un sistema que registre estudiantes utilizando memoria dinámica, estructuras y punteros.
#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string nombre;
    float nota;
};

int main() {
    
    int n;
    float suma = 0;

    cout << "Ingrese la cantidad de estudiantes: ";
    cin >> n;
    if (n <= 0) {
        cout << "Cantidad no valida.";
        return 0;
    }

    // arreglo dinámico
    Estudiante *estudiantes = new Estudiante[n];

    // Registrar estudiante
    for (int i = 0; i < n; i++) {
        cout << "\nESTUDIANTE " << i + 1 << endl;

        cout << "Codigo: ";
        cin >> estudiantes[i].codigo;

        cout << "Nombre: ";
        cin >> estudiantes[i].nombre;

        cout << "Nota: ";
        cin >> estudiantes[i].nota;

        suma = suma + estudiantes[i].nota;
    }

    cout << "\n===== LISTA DE ESTUDIANTES =====" << endl;
    for (int i = 0; i < n; i++) {
        cout << "\nCodigo: " << estudiantes[i].codigo << endl;
        cout << "Nombre: " << estudiantes[i].nombre << endl;
        cout << "Nota: " << estudiantes[i].nota << endl;
    }

    cout << "\nPromedio general: " << suma / n << endl;
    
    delete[] estudiantes;

return 0;
}
