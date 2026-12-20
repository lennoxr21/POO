//Implementar el método de inserción para ordenar un arreglo.
#include <iostream>
using namespace std;
int main() {
    
    int arreglo[100], n, aux, j;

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

    // Metodo Insertion Sort
    for (int i = 1; i < n; i++) {
        aux = arreglo[i];
        j = i - 1;

        while (j >= 0 && arreglo[j] > aux) {
            arreglo[j + 1] = arreglo[j];
            j--;
        }

        arreglo[j + 1] = aux;
    }

    //arreglo ordenado
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";
    }

return 0;
}


