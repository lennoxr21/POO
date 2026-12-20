#include <iostream>
using namespace std;
int main() {
    
    int A[100], B[100], C[200];
    int n, m, cantidad = 0;
    bool repetido;

    cout << "Cantidad de elementos del arreglo A: ";
    cin >> n;

       for (int i = 0; i < n; i++) {
           cin >> A[i];
       }
       cout << "Cantidad de elementos del arreglo B: ";
       cin >> m;

       for (int i = 0; i < m; i++) {
            cin >> B[i];
       }

    // En esta parte se copia los elementos del arreglo A
    for (int i = 0; i < n; i++) {
        C[cantidad] = A[i];
        cantidad++;
    }

    // Aquí se copia los elementos de B que no esten en C
    for (int i = 0; i < m; i++) {
        repetido = false;

        for (int j = 0; j < cantidad; j++) {
            if (B[i] == C[j]) {
                repetido = true;
                break;
            }
        }

        if (repetido == false) {
            C[cantidad] = B[i];
            cantidad++;
        }
    }

    cout << "Union de los arreglos: ";

    for (int i = 0; i < cantidad; i++) {
        cout << C[i] << " ";
    }

return 0;
}

