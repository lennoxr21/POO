#include <iostream>
using namespace std;

int main() {
    float compra, descuento, total;

    cin >> compra;
    
        if (compra < 100) {
           descuento = compra * 0.05;
        }
         else if (compra < 500) {
             descuento = compra * 0.10;
        }
       else {
          descuento = compra * 0.15;
       }

    // El total a pagar
    total = compra - descuento;

    cout << "Descuento: S/ " << descuento << endl;
    cout << "Total a pagar: S/ " << total;

return 0;
}
