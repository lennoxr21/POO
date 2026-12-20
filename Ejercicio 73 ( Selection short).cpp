//Implementar el método de selección para ordenar un arreglo.
#include <iostream>
using namespace std;
int main() {
    
    int arreglo[100], n, aux, menor;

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

    // Metodo Selection Sort
    for (int i = 0; i < n - 1; i++) {
        menor = i;

        for (int j = i + 1; j < n; j++) {
            if (arreglo[j] < arreglo[menor]) {
                menor = j;
            }
        }

        // Intercambiar el menor con la posicion actual
        aux = arreglo[i];
        arreglo[i] = arreglo[menor];
        arreglo[menor] = aux;
    }

    //arreglo ordenado
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";
    }

return 0;
}


