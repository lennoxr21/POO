#include <iostream>
using namespace std;
int main() {
    
    int matriz[100][100];
    int M, N;

    cout << "Ingrese la cantidad de filas: ";
    cin >> M;

    cout << "Ingrese la cantidad de columnas: ";
    cin >> N;

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout << "Ingrese un numero: ";
            cin >> matriz[i][j];
        }
    }

    // Mostrar la matriz
    cout << "Matriz ingresada:" << endl;

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }

return 0;
}
}

