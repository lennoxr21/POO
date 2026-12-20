//Multiplicar todos los elementos de una matriz por un número
#include <iostream>
using namespace std;
int main() {
    
    int matriz[100][100];
    int M, N, escalar;

    cout << "Ingrese filas: ";
    cin >> M;
    cout << "Ingrese columnas: ";
    cin >> N;
    
      for (int i = 0; i < M; i++) {
          for (int j = 0; j < N; j++) {
              cout << "Ingrese un numero: ";
              cin >> matriz[i][j];
          }
      }

    cout << "Ingrese el escalar: ";
    cin >> escalar;

      for (int i = 0; i < M; i++) {
          for (int j = 0; j < N; j++) {
            matriz[i][j] = matriz[i][j] * escalar;
          }
      }

    cout << "Matriz resultante:" << endl;

      for (int i = 0; i < M; i++) {
          for (int j = 0; j < N; j++) {
            cout << matriz[i][j] << " ";
         }
        cout << endl;
      }

return 0;
}

