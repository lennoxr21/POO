//Verificar si una matriz cuadrada es una matriz identidad
#include <iostream>
using namespace std;
int main() {
    
    int matriz[100][100];
    int n;
    bool identidad = true;

    cout << "Ingrese el tamaño de la matriz: ";
    cin >> n;

      for (int i = 0; i < n; i++) {
          for (int j = 0; j < n; j++) {
               cin >> matriz[i][j];
          }
      } 

    // Verificar si es identidad
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {

            if (i == j && matriz[i][j] != 1) {
                identidad = false;
            }

            if (i != j && matriz[i][j] != 0) {
                identidad = false;
            }
        }
    }

    if (identidad == true) {
        cout << "Es una matriz identidad";
    } else {
        cout << "No es una matriz identidad";
    }

return 0;
}
