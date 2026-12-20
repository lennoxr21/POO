//Encontrar la última posición de un elemento repetido utilizando búsqueda binaria.
#include <iostream>
using namespace std;
int main() {
    
    int arreglo[100], n, buscar;
    int inicio, fin, medio;
    int posicion = -1;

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

    inicio = 0;
    fin = n - 1;

    // Buscar la ultima aparicion
    while (inicio <= fin) {
        medio = (inicio + fin) / 2;

        if (arreglo[medio] == buscar) {
            posicion = medio;
            inicio = medio + 1;
        }
        else if (buscar < arreglo[medio]) {
            fin = medio - 1;
        }
        else {
            inicio = medio + 1;
        }
    }

    if (posicion != -1) {
        cout << "Ultima aparicion en la posicion: "
             << posicion + 1;
    }
    else {
        cout << "Numero no encontrado";
    }

return 0;
}
