#include <iostream>
using namespace std;
int main() {
    
    int n;
    bool primo = true;

    cout << "Ingrese un numero: ";
    cin >> n;

        if (n <= 1) {
            primo = false;
        } else {
            for (int i = 2; i < n; i++) {
                if (n % i == 0) {
                    primo = false;
                    break;
                }
            }
        }

     if (primo == true) {
         cout << "Es primo";
     } else {
        cout << "No es primo";
     }

return 0;
}
