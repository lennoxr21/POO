#include <iostream>
using namespace std;
int main() {
    
    int n, numeros[100];
    cout << "Cuantos numeros desea ingresar (max 100): ";
    cin >> n;
    
    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> numeros[i];
    }
    cout << "Los numeros ingresados son: ";
       for (int i = 0; i < n; i++) {
         cout << numeros[i] << " ";
    }
    cout << endl;
return 0;
}