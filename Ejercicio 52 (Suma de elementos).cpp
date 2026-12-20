#include <iostream>
using namespace std;
int main() {
    
    int n, a[100], suma = 0;
    cout << "Cuantos numeros: ";
    cin >> n;
    
    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> a[i];
        suma = suma + a[i];
    }
    cout << "La suma de los elementos es " << suma << endl;
return 0;
}