
#include <iostream>
using namespace std;

int main() {
    float a, b;
    int opcion;

    cin >> a >> b;

    // Se muestra el menú de operaciones
    cout << "1. Sumar" << endl;
    cout << "2. Restar" << endl;
    cout << "3. Multiplicar" << endl;
    cout << "4. Dividir" << endl;

    cin >> opcion;

    switch (opcion) {

        case 1:
            cout << "Resultado: " << a + b;
            break;

        case 2:
            cout << "Resultado: " << a - b;
            break;

        case 3:
            cout << "Resultado: " << a * b;
            break;

        case 4:
            if (b != 0) {
                cout << "Resultado: " << a / b;
            }
            else {
                cout << "No se puede dividir entre cero";
            }
            break;

        default:
            cout << "Opcion no valida";
    }

return 0;
}
