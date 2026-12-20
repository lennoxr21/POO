#include <iostream>
using namespace std;

void invertir(string cadena, int posicion) {
    
    if (posicion < 0) {
        return;
    }

    cout << cadena[posicion];
    invertir(cadena, posicion - 1);
}

int main() {
    
    string cadena;
    cout << "Ingrese una palabra: ";
    cin >> cadena;
    invertir(cadena, cadena.length() - 1);

return 0;
}
