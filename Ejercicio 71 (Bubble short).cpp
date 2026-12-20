//Implementar el método burbuja para ordenar un arreglo ascendentemente
#include <iostream>
using namespace std;
int main() {
    
    int arreglo[100], n, aux;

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

    // Metodo burbuja
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {

            if (arreglo[j] > arreglo[j + 1]) {
                aux = arreglo[j];
                arreglo[j] = arreglo[j + 1];
                arreglo[j + 1] = aux;
            }

        }
    }

    //arreglo ordenado
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";
    }

return 0;
}

