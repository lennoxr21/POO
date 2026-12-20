#include <iostream>
using namespace std;
int main() {
    
    int a, b;

    cout << "Ingrese dos valores: ";
    cin >> a >> b;
    cout << "Numeros primos: ";

    for (int n = a; n <= b; n++) {
        bool primo = true;

          if (n <= 1) {
              primo = false;
          } else {
              for (int i = 2; i < n; i++) {
                 if (n % i == 0) {
                     primo = false;
                     break;
                 }
              }
          }

        if (primo == true) {
            cout << n << " ";
        }
    }

return 0;
}
