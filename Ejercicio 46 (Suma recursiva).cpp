#include <iostream>
using namespace std;

int sumaRecursiva(int n) {
    
    if (n == 0) {
        return 0;
    }
    return n + sumaRecursiva(n - 1);
}

int main() {
    int n;
    cout << "Ingrese N: ";
    cin >> n;
    cout << "La suma es " << sumaRecursiva(n) << endl;
return 0;
}