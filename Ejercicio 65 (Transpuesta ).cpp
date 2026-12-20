#include <iostream>
using namespace std;
int main() {
    
    int A[100][100], T[100][100];
    int M, N;

    cout << "Ingrese filas: ";
    cin >> M;
    cout << "Ingrese columnas: ";
    cin >> N;

    //matrizoriginal
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout << "Ingrese un numero: ";
            cin >> A[i][j];
        }
    }

    //transpuesta
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            T[j][i] = A[i][j];
        }
    }

    cout << "Matriz transpuesta:" << endl;

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cout << T[i][j] << " ";
        }
        cout << endl;
    }

return 0;
}

