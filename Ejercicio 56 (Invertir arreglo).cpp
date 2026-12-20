//Invertir los elementos de un arreglo sin utilizar otro arreglo auxiliar
#include <iostream>
using namespace std;
int main() {
    
    int arreglo[100], n, aux;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Ingrese un numero: ";
        cin >> arreglo[i];
    }

    // Invertir el arreglo
    for (int i = 0; i < n / 2; i++) {
        aux = arreglo[i];
        arreglo[i] = arreglo[n - 1 - i];
        arreglo[n - 1 - i] = aux;
    }

    cout << "Arreglo invertido: ";
    for (int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";
    }

    return 0;
}
