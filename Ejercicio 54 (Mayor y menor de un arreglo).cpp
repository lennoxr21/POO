#include <iostream>
using namespace std;
int main() {
    
    int n, mayor, menor;

    cout << "Ingrese la cantidad de numeros: ";
    cin >> n;
    int arreglo[n];

    for (int i = 0; i < n; i++) {
        cout << "Ingrese un numero: ";
        cin >> arreglo[i];
    }

    mayor = arreglo[0];
    menor = arreglo[0];

    for (int i = 1; i < n; i++) {
        if (arreglo[i] > mayor) {
            mayor = arreglo[i];
        }
        if (arreglo[i] < menor) {
            menor = arreglo[i];
        }
    }

    cout << "Mayor: " << mayor << endl;
    cout << "Menor: " << menor;

return 0;
}
