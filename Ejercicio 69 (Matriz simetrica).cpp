//Verificar si una matriz cuadrada es una matriz simetrica
#include <iostream>
using namespace std;
int main() {
    
    int matriz[100][100];
    int n;
    bool simetrica = true;

    cout << "Ingrese el tamaño de la matriz: ";
    cin >> n;

      for (int i = 0; i < n; i++) {
          for (int j = 0; j < n; j++) {
              cin >> matriz[i][j];
          }
      }

    // Verificar si es simetrica
     for (int i = 0; i < n; i++) {
         for (int j = 0; j < n; j++) {

             if (matriz[i][j] != matriz[j][i]) {
                 simetrica = false;
             }
         }
     }

    if (simetrica == true) {
        cout << "Es una matriz simetrica";
    } else {
        cout << "No es una matriz simetrica";
    }

return 0;
}
