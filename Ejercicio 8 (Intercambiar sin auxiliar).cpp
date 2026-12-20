#include <iostream>
using namespace std;
int main() {
    int a, b;
    cout << "Ingrese el valor de a: ";
    cin >> a;
    cout << "Ingrese el valor de b: ";
    cin >> b;
    
       a = a + b;
       b = a - b;
       a = a - b;
           cout << "Despues del intercambio: a = " << a << ", b = " << b <<endl;
    return 0;
}