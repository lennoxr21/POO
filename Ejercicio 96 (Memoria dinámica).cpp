//Crear un arreglo dinámico utilizando new y liberar su memoria con delete[].
#include <iostream>
using namespace std;
int main() {
    
    int n;
    cout << "Cuantos numeros desea ingresar: ";
    cin >> n;
    int *a = new int[n];
    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> a[i];
    }
    cout << "Elementos del arreglo: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    
    cout << endl;
    delete[] a;
return 0;
}