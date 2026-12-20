#include <iostream>
using namespace std;
int main() {
    
    float n1, n2, n3, n4, promedio;
    cout << "Ingrese las cuatro notas: ";
    cin >> n1 >> n2 >> n3 >> n4;
    
          promedio = (n1 + n2 + n3 + n4) / 4;
          cout << "El promedio final es: " << promedio << endl;
return 0;
}