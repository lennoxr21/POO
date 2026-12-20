#include <iostream>
using namespace std;
int main() {
    
    int matriz[100][100];
    int filas, columnas, buscar;
    bool encontrado = false;

    cout << "Ingrese la cantidad de filas: ";
    cin >> filas;

    cout << "Ingrese la cantidad de columnas: ";
    cin >> columnas;

    if (filas <= 0 || filas > 100 ||
        columnas <= 0 || columnas > 100) {
        cout << "Dimensiones no validas";
        return 0;
    }

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << "Ingrese un numero: ";
            cin >> matriz[i][j];
        }
    }

    cout << "Ingrese el numero que desea buscar: ";
    cin >> buscar;

    // el numero en la matriz
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            if (matriz[i][j] == buscar) {
                encontrado = true;

                cout << "Encontrado en la fila: " << i + 1;
                cout << " y columna: " << j + 1 << endl;
            }
        }
    }

    if (encontrado == false) {
        cout << "Numero no encontrado";
    }

return 0;
}

