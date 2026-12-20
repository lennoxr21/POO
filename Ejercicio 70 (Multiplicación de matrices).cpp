#include <iostream>
using namespace std;
int main() {
    
    int A[100][100], B[100][100], C[100][100];
    int f1, c1, f2, c2;

    cout << "Filas de la matriz A: ";
    cin >> f1;
    cout << "Columnas de la matriz A: ";
    cin >> c1;

    cout << "Filas de la matriz B: ";
    cin >> f2;
    cout << "Columnas de la matriz B: ";
    cin >> c2;

    // dimensiones
    if (c1 != f2) {
        cout << "No se pueden multiplicar las matrices";
        return 0;
    }

      cout << "Ingrese los elementos de A:" << endl;
        for (int i = 0; i < f1; i++) {
           for (int j = 0; j < c1; j++) {
                cin >> A[i][j];
           }
        }

      cout << "Ingrese los elementos de B:" << endl;
         for (int i = 0; i < f2; i++) {
           for (int j = 0; j < c2; j++) {
               cin >> B[i][j];
           }
        }

    // Multiplicar las matrices
    for (int i = 0; i < f1; i++) {
        for (int j = 0; j < c2; j++) {
            C[i][j] = 0;

            for (int k = 0; k < c1; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    cout << "Matriz resultante:" << endl;
    for (int i = 0; i < f1; i++) {
        for (int j = 0; j < c2; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

return 0;
}
