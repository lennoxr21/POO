#include <iostream>
using namespace std;
int main() {
    
    int n, contador = 0;
    cin >> n;

    if (n < 0) {
        n = -n;
    }

    // Contamos los dígitos
      do {
          contador++;
          n = n / 10;
      } while (n > 0);

cout << contador;

    return 0;
}
