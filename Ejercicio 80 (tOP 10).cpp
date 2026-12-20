//Ordenar las calificaciones de N estudiantes y mostrar las diez mejores
#include <iostream>
using namespace std;
int main() {
    
    float notas[100], aux;
    int n;

    cout << "Ingrese la cantidad de estudiantes: ";
    cin >> n;
    if (n <= 0 || n > 100) {
        cout << "Cantidad no valida";
        return 0;
    }

    // las calificaciones
    for (int i = 0; i < n; i++) {
        cout << "Ingrese la nota del estudiante " << i + 1 << ": ";
        cin >> notas[i];
    }

    // de mayor a menor
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (notas[j] < notas[j + 1]) {
                aux = notas[j];
                notas[j] = notas[j + 1];
                notas[j + 1] = aux;
            }
        }
    }

    cout << "\nTOP 10 DE CALIFICACIONES:\n";

    int limite = n;

      if (n > 10) {
          limite = 10;
      }

      for (int i = 0; i < limite; i++) {
           cout << i + 1 << ". " << notas[i] << endl;
      }

return 0;
}
