//Calcular el MCM de dos números utilizando el MCD.
#include <iostream>
using namespace std;
int main() {
    
    int a, b, x, y, residuo, mcd, mcm;

    cout << "Ingrese dos numeros: ";
    cin >> a >> b;

    x = a;
    y = b;

      while (y != 0) {
          residuo = x % y;
          x = y;
          y = residuo;
      }

       mcd = x;
       mcm = (a * b) / mcd;

    cout << "El MCM es: " << mcm;

return 0;
}
