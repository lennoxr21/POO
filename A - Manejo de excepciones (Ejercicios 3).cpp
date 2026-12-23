//Ejercicio 3: Acceso a un vector
//Crear un vector de cinco elementos y solicitar una posición al usuario. 
//Validar que la posición esté entre 0 y 4. 
//Lanzar una excepción si está fuera del rango. Capturar el error y mostrar un mensaje
#include <iostream>
#include <vector>
using namespace std;

int main() {
    
    vector<int> v = {10, 20, 30, 40, 50};  //posiciones 0 a 4
    int pos;
    cout << "Ingrese una posicion (0 a 4): ";
    cin >> pos;

    try {
        if (pos < 0 || pos > 4) {
            throw "La posicion esta fuera del rango (0 a 4)";  
        }
        cout << "El elemento en la posicion " << pos << " es: " << v[pos] << endl;
    }
    
    catch (const char* mensaje) {                               
        cout << "Error: " << mensaje << endl;
    }

    cout << "Fin del programa" << endl;
    
return 0;
}
