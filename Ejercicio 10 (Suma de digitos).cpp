#include <iostream>
using namespace std;

int main() {
    int n, suma = 0;
    
    cin >> n;

        while (n > 0) { // Se repite mientras el número sea mayor que 0

            suma = suma + (n % 10); // Obtenemos el último dígito
             n = n / 10;// Eliminamos el último dígito
    }

    cout << suma << endl;

return 0;
}
