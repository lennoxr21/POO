#include <iostream>
using namespace std;

void hanoi(int n, char origen, char auxiliar, char destino) {

    if (n == 1) {
        cout << "Mover disco 1 de " << origen << " a " << destino << endl;
    } else {
        hanoi(n - 1, origen, destino, auxiliar);

          cout << "Mover disco " << n << " de " << origen << " a " << destino << endl;
          
        hanoi(n - 1, auxiliar, origen, destino);
    }
}

int main() {
    int n;

    cout << "Ingrese la cantidad de discos: ";
    cin >> n;

       if (n > 0) {
           hanoi(n, 'A', 'B', 'C');
       } else {
        cout << "Ingrese una cantidad positiva";
       }

    return 0;
}
