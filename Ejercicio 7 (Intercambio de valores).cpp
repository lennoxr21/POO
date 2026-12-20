#include <iostream>
using namespace std;
int main() {
    int a, b, aux;
    cout << "Ingrese el valor de a: ";
    cin >> a;
    cout << "Ingrese el valor de b: ";
    cin >> b;
        aux = a;
        a = b;
        b = aux;
            cout << "Despues del intercambio: a = " << a << ", b = " << b <<endl;
return 0;
}