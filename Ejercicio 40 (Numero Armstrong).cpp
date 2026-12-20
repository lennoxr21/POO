//Determinar si un número es igual a la suma de sus dígitos elevados a la cantidad de dígitos que posee.
#include <iostream>
#include <cmath>
using namespace std;
int main() { 
    
    int n, original, digito, cantidad = 0, suma = 0;

    cout << "Ingrese un numero: ";
    cin >> n;
      original = n;
      int aux = n;

      while (aux > 0) {
          cantidad++;
          aux = aux / 10;
      }

      aux = n;

      while (aux > 0) {
          digito = aux % 10;
          suma = suma + pow(digito, cantidad);
          aux = aux / 10;
      }

    if (suma == original) {
        cout << "Es un numero Armstrong";
    } else {
        cout << "No es un numero Armstrong";
    }

return 0;
}
