//Calcular el máximo común divisor de dos números utilizando el algoritmo de Euclides.
#include <iostream>
using namespace std;
int main() {
    
    int a, b, residuo;

    cout << "Ingrese dos numeros: ";
    cin >> a >> b;

       while (b != 0) {
           residuo = a % b;
           a = b;
           b = residuo;
       }

    cout << "El MCD es: " << a;

return 0;
}
