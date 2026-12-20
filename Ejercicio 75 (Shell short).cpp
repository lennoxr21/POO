//Implementar el algoritmo Shell Sort.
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

    // Metodo Shell Sort
    for (int salto = n / 2; salto > 0; salto = salto / 2) {
        for (int i = salto; i < n; i++) {
            aux = arreglo[i];
            j = i;

              while (j >= salto && arreglo[j - salto] > aux) {
                    arreglo[j] = arreglo[j - salto];
                    j = j - salto;
              }
          arreglo[j] = aux;
        }
    }

    //arreglo ordenado
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";
    }

return 0;
}

