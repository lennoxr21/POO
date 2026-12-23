//Ejercicio 1: División de números 
//Desarrollar un programa que solicite dos números y realice su división. Utilizar un bloque try. 
//Lanzar una excepción con throw si el divisor es cero. Capturar el error con catch.
//Mostrar el resultado cuando la operación sea válida.

#include <iostream>
using namespace std;

int main() {
    double a, b;
    cout << "Ingrese el primer numero: ";
    cin >> a;
    cout << "Ingrese el segundo numero (divisor): ";
    cin >> b;

    try {
        if (b == 0) {
            throw "No se puede dividir entre cero";   // lanza el error
        }
        double resultado = a / b;                      // solo si no hubo throw
        cout << "Resultado: " << resultado << endl;
    }
    
    catch (const char* mensaje) {                      // atrapa el error
        cout << "Error: " << mensaje << endl;
    }

    cout << "Fin del programa" << endl;
    
return 0;
}