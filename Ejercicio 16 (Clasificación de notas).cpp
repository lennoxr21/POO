#include <iostream>
using namespace std;

int main() {
    int nota;

    cin >> nota;

          if (nota < 0 || nota > 20) {
        cout << "Nota no valida";
          }
             else if (nota <= 10) {
                cout << "Desaprobado";
            }
            else if (nota <= 13) {
                cout << "Regular";
            }
            else if (nota <= 17) {
                cout << "Bueno";
            }
          else {
               cout << "Excelente";
    }

return 0;
}
