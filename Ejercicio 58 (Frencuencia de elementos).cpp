//Determinar cuántas veces aparece cada elemento del arreglo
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

    // En esta parte se cuentan las frecuencias
    for (int i = 0; i < n; i++) {

        int contador = 1;

        // Verificar si el numero ya fue contado
        bool repetido = false;

        for (int k = 0; k < i; k++) {
            if (arreglo[i] == arreglo[k]) {
                repetido = true;
                break;
            }
        }

        if (repetido == false) {

            for (int j = i + 1; j < n; j++) {
                if (arreglo[i] == arreglo[j]) {
                    contador++;
                }
            }

            cout << arreglo[i] << " aparece "<< contador << " veces" << endl;
        }
    }

    return 0;
}
