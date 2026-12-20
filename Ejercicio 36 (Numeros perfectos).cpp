#include <iostream>
using namespace std;
int main() {
    
    int n, suma = 0;

    cout << "Ingrese un numero: ";
    cin >> n;

      for (int i = 1; i < n; i++) {
          if (n % i == 0) {
            suma = suma + i;
         }
      }

      if (n > 0 && suma == n) {
          cout << "Es un numero perfecto";
      } else {
        cout << "No es un numero perfecto";
      }

return 0;
}
