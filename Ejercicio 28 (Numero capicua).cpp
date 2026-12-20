#include <iostream>
using namespace std;
int main() {
    
    int n, original, invertido = 0;
    cin >> n;

    // Se gurda el número original
    original = n;

    while (n > 0) {

        int digito = n % 10;
        invertido = invertido * 10 + digito;

        n = n / 10;
    }

      if (original == invertido) {
          cout << "Es capicua";
      }
      else {
        cout << "No es capicua";
      }

return 0;
}
