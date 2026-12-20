//El objetivo es eliminar los números repetidos y dejar solamente una aparición de cada número, sin utilizar otro arreglo auxiliar.
#include <iostream>
using namespace std;
int main() {
    
    int arreglo[100], n;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Ingrese un numero: ";
        cin >> arreglo[i];
    }

    // Eliminar elementos repetidos
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {

            if (arreglo[i] == arreglo[j]) {

                for (int k = j; k < n - 1; k++) {
                    arreglo[k] = arreglo[k + 1];
                }
                n--;
                j--;
            }
        }
    }

    cout << "Arreglo: ";

    for (int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";
    }

return 0;
}
