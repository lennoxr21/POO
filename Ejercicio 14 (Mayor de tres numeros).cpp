#include <iostream>
using namespace std;

int main() {
    int a, b, c, mayor;

    cin >> a >> b >> c;

    mayor = a;   // Suponemos que el primer número es el mayor

        if (b > mayor) {
           mayor = b;
        }

        if (c > mayor) {
           mayor = c;
        }

    cout << "El mayor es: " << mayor;

return 0;
}



