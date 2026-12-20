//Crear una matriz utilizando asignación dinámica de memoria
#include <iostream>
using namespace std;
int main() {
    
    int filas, columnas;

    cout << "Ingrese la cantidad de filas ";
    cin >> filas;
    cout << "Ingrese la cantidad de columnas: ";
    cin >> columnas;

    // memoria para las filas
    int **matriz = new int*[filas];

    // memoria para las columnas
    for (int i = 0; i < filas; i++) {
        matriz[i] = new int[columnas];
    }

    cout << "Ingrese los elementos de la matriz:" << endl;

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    cout << "\nMatriz ingresada:" << endl;

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << matriz[i][j] << "\t";
        }
        cout << endl;
    }

    // Liberar memoria columnas
    for (int i = 0; i < filas; i++) {
        delete[] matriz[i];
    }

    // Liberar memoria  filas
    delete[] matriz;

return 0;
}

