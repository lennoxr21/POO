//Determinar si dos números son amigos mediante la suma de sus divisores propios.
#include <iostream>
using namespace std;
int main() {
    
    int a, b, suma1 = 0, suma2 = 0;

    cout << "Ingrese dos numeros: ";
    cin >> a >> b;

       for (int i = 1; i < a; i++) {
            if (a % i == 0) {
            suma1 = suma1 + i;
            }
       }

       for (int i = 1; i < b; i++) {
           if (b % i == 0) {
             suma2 = suma2 + i;
           }
       }

      if (a > 0 && b > 0 && suma1 == b && suma2 == a) {
           cout << "Son numeros amigos";
      } else {
           cout << "No son numeros amigos";
      }

return 0;
}
