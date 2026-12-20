
#include <iostream>
using namespace std;
int main() {
    
    int secreto = 25;
    int numero;

    cout << "Adivina el numero secreto: ";
    cin >> numero;

    // Repetimos mientras que no adivine
    while (numero != secreto) {

        if (numero < secreto) {
            cout << "El numero secreto es mayor" << endl;
        }
        else {
            cout << "El numero secreto es menor" << endl;
        }

        
        cout << "Intenta nuevamente: ";
        cin >> numero;
    }

    cout << "Felicidades! Adivinaste el numero";

return 0;
}
