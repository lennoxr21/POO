#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    
    cin >> a >> b >> c; // lados 

        if (a <= 0 || b <= 0 || c <= 0) {
            cout << "Lados no validos";
         }
             else if (a + b <= c || a + c <= b || b + c <= a) {  // Verificamos si los lados forman un triángulo
               cout << "No forman un triangulo";
            }
             else if (a == b && b == c) { // Verificamos si los tres lados son iguales
               cout << "Equilatero";
            } 
    
             else if (a == b || a == c || b == c) { // Verificamos si dos lados son iguales
               cout << "Isosceles";
            }

        else {  // Si todos son diferentes
           cout << "Escaleno";
        }

return 0;
}
