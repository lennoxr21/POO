//Recorrer un arreglo utilizando aritmética de punteros sin utilizar índices.
#include <iostream>
using namespace std;
int main() {
    
    int n, a[100];
    cout << "Cuantos numeros desea ingresar: ";
    cin >> n;
    
    for (int *p = a; p < a + n; p++) {
        cout << "Numero: ";
        cin >> *p;
    }
    
    cout << "Elementos del arreglo: ";
    for (int *p = a; p < a + n; p++) {
        cout << *p << " ";
    }
    cout << endl;
return 0;
}