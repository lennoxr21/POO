//Buscar un número dentro de un arreglo utilizando búsqueda lineal.
#include <iostream>
using namespace std;
int main() {
    
    int arreglo[100], n, buscar;
    bool encontrado = false;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Cantidad no valida";
        return 0;
    }

      for (int i = 0; i < n; i++) {
          cout << "Ingrese un numero: ";
          cin >> arreglo[i];
      }

    cout << "Ingrese el numero que desea buscar: ";
    cin >> buscar;

    // busqueda secuencial
    for (int i = 0; i < n; i++) {
        if (arreglo[i] == buscar) {
            encontrado = true;
            cout << "Numero encontrado en la posicion " << i + 1;
            break;
        }
    }

    if (encontrado == false) {
        cout << "Numero no encontrado";
    }

return 0;
}

