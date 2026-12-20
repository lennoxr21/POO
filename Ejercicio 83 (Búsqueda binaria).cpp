//Implementar búsqueda binaria sobre un arreglo ordenado
#include <iostream>
using namespace std;
int main() {
    
    int arreglo[100], n, buscar;
    int inicio, fin, medio;
    bool encontrado = false;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Cantidad no valida";
        return 0;
    }

    for (int i = 0; i < n; i++) {
        cout << "Ingrese un numero: ";
        cin >> arreglo[i];
    }

    cout << "Ingrese el numero que desea buscar: ";
    cin >> buscar;

    //los limites
    inicio = 0;
    fin = n - 1;

    // Busqueda binaria
    while (inicio <= fin) {
        medio = (inicio + fin) / 2;

        if (arreglo[medio] == buscar) {
            encontrado = true;
            cout << "Numero encontrado en la posicion " << medio + 1;
            break;
        }
        else if (buscar < arreglo[medio]) {
            fin = medio - 1;
        }
        else {
            inicio = medio + 1;
        }
    }

    if (encontrado == false) {
        cout << "Numero no encontrado";
    }

return 0;
}

