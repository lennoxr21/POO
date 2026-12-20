#include <iostream>
using namespace std;
int main() {
    
    int n;
    float a[100], suma = 0;
    cout << "Cuantos numeros desea ingresar: ";
    cin >> n;
    
    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> a[i];
        suma = suma + a[i];
    }
    cout << "El promedio: " << suma / n << endl;
    
return 0;
}