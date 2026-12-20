//Insertar un nuevo elemento en un arreglo manteniendo el orden ascendente.
#include <iostream>
using namespace std;
int main() { 
    
    int arreglo[101], n, nuevo;
    int i;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    if (n <= 0 || n >= 101) {
        cout << "Cantidad no valida";
        return 0;
    }
    
    for (int i = 0; i < n; i++) {
        cout << "Ingrese un numero: ";
        cin >> arreglo[i];
    }

    cout << "Ingrese el nuevo elemento: ";
    cin >> nuevo;

    // Buscar la posicion y desplazar elementos
    i = n - 1;

    while (i >= 0 && arreglo[i] > nuevo) {
        arreglo[i + 1] = arreglo[i];
        i--;
    }

    // Insertar el nuevo elemento
    arreglo[i + 1] = nuevo;
    n++;

    // arreglo actualizado
    cout << "\nArreglo ordenado:\n";

    for (int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";
    }

    return 0;
}

