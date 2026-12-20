//Buscar un elemento en una matriz ordenada por filas y columnas
#include <iostream>
using namespace std;
int main() {
    
    int matriz[100][100];
    int filas, columnas, buscar;
    int i, j;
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

    // 
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << "Ingrese un numero: ";
            cin >> matriz[i][j];
        }
    }

    cout << "Ingrese el numero que desea buscar: ";
    cin >> buscar;

    //  desde la esquina superior derecha
    i = 0;
    j = columnas - 1;

    while (i < filas && j >= 0) {

        if (matriz[i][j] == buscar) {
            encontrado = true;
            cout << "Numero encontrado en la fila: " << i + 1;
            cout << " y columna: " << j + 1;
            break;
        }
        else if (buscar < matriz[i][j]) {
            j--;
        }
        else {
            i++;
        }
    }

    if (encontrado == false) {
        cout << "Numero no encontrado";
    }
return 0;
}

