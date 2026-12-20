#include <iostream>
using namespace std;

int main() {
    float saldo, monto;

    cin >> saldo;
    cin >> monto;

       if (monto <= 0) { // Verificamos que el monto sea válido
           cout << "Monto no valido";
        }
         else if (monto <= saldo) {  // Verificamos si hay suficiente saldo
             saldo = saldo - monto;
             
             cout << "Retiro exitoso" << endl;
             cout << "Saldo restante: " << saldo;
         }
       else {
         cout << "Saldo insuficiente";
        }

return 0;
}

