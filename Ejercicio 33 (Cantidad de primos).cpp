#include <iostream>
using namespace std;
int main() {
    
    int n, contador = 0;
    cout << "Ingrese un numero: ";
    cin >> n;

    for (int num = 2; num <= n; num++) {
        bool primo = true;

        for (int i = 2; i < num; i++) {
            if (num % i == 0) {
                primo = false;
                break;
            }
        }

        if (primo == true) {
            contador++;
        }
    }

    cout << "Cantidad de primos: " << contador;

return 0;
}

