#include <iostream>
using namespace std;

bool esPar(int n) {
    return n % 2 == 0;
}

int main() {
    int n;
    cout << "Ingrese un numero: ";
    cin >> n;
        if (esPar(n)) {
            cout << "El numero es par" << endl;
        } else {
            cout << "El numero es impar" << endl;
        }
return 0;
}