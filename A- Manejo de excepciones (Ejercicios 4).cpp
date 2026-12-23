//Ejercicio 4: Calculadora básica
//Implementar una calculadora con suma, resta, multiplicación y división. 
//Solicitar dos números y una operación. Utilizar excepciones para gestionar
//operaciones inválidas. 
//Controlar especialmente la división entre cero.

#include <iostream>
using namespace std;

int main() {
    
    double a, b;
    char operacion;
    
    cout << "Ingrese el primer numero: ";
    cin >> a;
    cout << "Ingrese el segundo numero: ";
    cin >> b;
    cout << "Ingrese la operacion (+, -, *, /): ";
    cin >> operacion;

    try {
        
        if (operacion == '+') {
            cout << "Resultado: " << a + b << endl;
        }
        
        else if (operacion == '-') {
            cout << "Resultado: " << a - b << endl;
        }
        else if (operacion == '*') {
            cout << "Resultado: " << a * b << endl;
        }
        else if (operacion == '/') {
            
            if (b == 0) {
                throw "No se puede dividir entre cero";  
            }
            
            cout << "Resultado: " << a / b << endl;
        }
        
        else {
            throw "Operacion no valida";            
        }
    }
    
    catch (const char* mensaje) {
        cout << "Error: " << mensaje << endl;
    }

    cout << "Fin del programa" << endl;
    
return 0;
}