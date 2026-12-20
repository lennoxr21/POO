//Calcular la suma de los elementos de un arreglo utilizando punteros.
#include <iostream>
using namespace std;
int main() {
    
    int n, a[100], suma = 0;
    cout << "Cuantos numeros desea ingresar: ";
    cin >> n;
    for (int *p = a; p < a + n; p++) {
        cout << "Numero: ";
        cin >> *p;
    }
    for (int *p = a; p < a + n; p++) {
        suma = suma + *p;
    }
    
    cout << "La suma de los elementos es: " << suma << endl;
return 0;
}