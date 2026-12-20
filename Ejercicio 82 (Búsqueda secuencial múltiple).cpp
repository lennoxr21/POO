//Encontrar todas las posiciones donde aparece un valor determinado
#include <iostream>
using namespace std;
int main() {
    
    int arreglo[100], n, buscar;
    int contador = 0;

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

    // Buscar todas las posiciones
     for (int i = 0; i < n; i++) {
         if (arreglo[i] == buscar) {
              cout << "Encontrado en la posicion: " << i + 1 << endl;
              contador++;
         }
     }

     if (contador == 0) {
          cout << "Numero no encontrado";
     } else {
          cout << "El numero aparece " << contador << " veces.";
     }

return 0;
}


