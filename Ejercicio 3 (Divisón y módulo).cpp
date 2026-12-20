#include <iostream>
using namespace std;
int main() {
    int a, b;
    
    cout << "Ingrese el dividendo: ";
    cin >> a;
    cout << "Ingrese el divisor: ";
    cin >> b;
    
      if (b != 0) {
          cout << "Cociente: " << a / b << endl;
          cout << "Residuo: " << a % b << endl;
      } else {
        cout << "El divisor no puede ser cero" << endl;
    }
return 0;
}