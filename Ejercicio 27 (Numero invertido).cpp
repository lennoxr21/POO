#include <iostream>
using namespace std;
int main() {
    
    int n, invertido = 0;
    cin >> n;

    while (n > 0) {
        int digito = n % 10; // el último dígito
        
        invertido = invertido * 10 + digito; //Agregamos el dígito al número invertido
        
        n = n / 10;
    }

    
    cout << invertido;

return 0;
}
