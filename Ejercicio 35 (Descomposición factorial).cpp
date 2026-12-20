#include <iostream>
using namespace std;
int main() {
    
    int n, i = 2;

    cout << "Ingrese un numero: ";
    cin >> n;

    cout << "Factores primos: ";

       while (n > 1) {
            if (n % i == 0) {
               cout << i << " ";
               n = n / i;
            } else {
               i++;
            }
       }

return 0;
}
