//Crear una función que reciba un puntero y modifique el valor de una variable.
#include <iostream>
using namespace std;
void duplicar(int *p) {
    *p = *p * 2;
}
int main() {
    int numero;
    cout << "Ingrese un numero: ";
    cin >> numero;
    duplicar(&numero);
    cout << "El numero duplicado es: " << numero << endl;
    return 0;
}