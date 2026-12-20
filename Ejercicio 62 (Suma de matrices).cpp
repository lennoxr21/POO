#include <iostream>
using namespace std;
int main() {
    
    int A[100][100], B[100][100], C[100][100];
    int M, N;

    cout << "Ingrese filas: ";
    cin >> M;

    cout << "Ingrese columnas: ";
    cin >> N;

    cout << "Ingrese los elementos de A:" << endl;
       for (int i = 0; i < M; i++) {
           for (int j = 0; j < N; j++) {
               cin >> A[i][j];
           }
       }

    cout << "Ingrese los elementos de B:" << endl;
      for (int i = 0; i < M; i++) {
           for (int j = 0; j < N; j++) {
               cin >> B[i][j];
           }
      }

    // Suma de matrices
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    // resultado
    cout << "Matriz suma:" << endl;

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

return 0;
}


