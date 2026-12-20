//Rotar los elementos de un arreglo K posiciones hacia la derecha.
#include <iostream>
using namespace std;
int main() {
    
    int arreglo[100]=0, n, k, aux;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Ingrese un numero: ";
        cin >> arreglo[i];
    }

    cout << "Ingrese las posiciones a rotar: ";
    cin >> k;

    // Evitar rotaciones innecesarias
    k = k % n;

    // Realizar las rotaciones
    for (int j = 0; j < k; j++) {

        aux = arreglo[n - 1];

        for (int i = n - 1; i > 0; i--) {
            arreglo[i] = arreglo[i - 1];
        }

        arreglo[0] = aux;
    }

    cout << "Arreglo rotado: ";

    for (int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";
    }

return 0;
}
