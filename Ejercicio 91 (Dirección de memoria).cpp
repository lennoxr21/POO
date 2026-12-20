//Declarar una variable entera y mostrar su valor y dirección de memoria utilizando un puntero.
#include <iostream>
using namespace std;
int main() {
    
    int numero = 25;
    int *puntero = &numero;
    cout << "Valor de la variable: " << numero << endl;
    cout << "Valor usando el puntero: " << *puntero << endl;
    cout << "Direccion de memoria: " << puntero << endl;
return 0;
}

