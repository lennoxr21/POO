//Contar cuántos elementos son positivos, negativos y ceros
#include <iostream>
using namespace std;
int main() {
    
    int n, a[100];
    int positivos = 0, negativos = 0, ceros = 0;
    
    cout << "Cuantos numeros desea ingresar: ";
    cin >> n;
    
    for (int i = 0; i < n; i++) {
          cout << "Numero " << i + 1 << ": ";
          cin >> a[i];
          
        if (a[i] > 0) {
            positivos++;
        } else if (a[i] < 0) {
            negativos++;
        } else {
            ceros++;
        }
    }
    cout << "Positivos: " << positivos << endl;
    cout << "Negativos: " << negativos << endl;
    cout << "Ceros: " << ceros << endl;
return 0;
}
