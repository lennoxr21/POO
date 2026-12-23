//Ejercicio 2: Validación de edad 
//Solicitar la edad de una persona y lanzar una excepción si el valor ingresado es negativo. 
//Capturar la excepción y mostrar un mensaje apropiado.
#include <iostream>
using namespace std;

int main() {
    
    int edad;
    cout << "Ingrese la edad: ";
    cin >> edad;

    try {
        
        if (edad < 0) {
            throw "La edad no puede ser negativa";    
        }
        cout << "Edad registrada: " << edad << " anios" << endl;
    }
    
    catch (const char* mensaje) {                     
        cout << "Error: " << mensaje << endl;
    }

    cout << "Fin del programa" << endl;
return 0;
}