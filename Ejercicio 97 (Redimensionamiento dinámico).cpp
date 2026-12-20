//Crear un arreglo dinámico y permitir aumentar su capacidad conservando los elementos anteriores.
#include <iostream>
using namespace std;
int main() {
    
    int capacidad, nuevaCapacidad;
    cout << "Ingrese la capacidad inicial: ";
    cin >> capacidad;
    int *arreglo = new int[capacidad];
    
    cout << "Ingrese " << capacidad << " elementos:" << endl;
    
    for (int i = 0; i < capacidad; i++) {
        cin >> arreglo[i];
    }

    // Aumentar la capacidad
    cout << "Ingrese la nueva capacidad: ";
    cin >> nuevaCapacidad;

    if (nuevaCapacidad <= capacidad) {
        cout << "La nueva capacidad debe ser mayor.";
    } else {
        int *nuevoArreglo = new int[nuevaCapacidad];

        // Copiar los elementos anteriores
        for (int i = 0; i < capacidad; i++) {
            nuevoArreglo[i] = arreglo[i];
        }
        delete[] arreglo;

        // Actualizar el arreglo
        arreglo = nuevoArreglo;

        cout << "Ingrese los nuevos elementos:" << endl;

        for (int i = capacidad; i < nuevaCapacidad; i++) {
            cin >> arreglo[i];
        }
        capacidad = nuevaCapacidad;
        cout << "Arreglo redimensionado:" << endl;
        for (int i = 0; i < capacidad; i++) {
            cout << arreglo[i] << " ";
        }
    }

    delete[] arreglo;

return 0;
}
