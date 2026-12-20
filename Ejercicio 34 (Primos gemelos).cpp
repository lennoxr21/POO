#include <iostream>
using namespace std;
int main() {
    
    int n;

    cout << "Ingrese un limite: ";
    cin >> n;

    cout << "Parejas de primos gemelos:" << endl;

    for (int num = 2; num <= n - 2; num++) {
        bool primo1 = true;
        bool primo2 = true;

        for (int i = 2; i < num; i++) {
            if (num % i == 0) {
                primo1 = false;
                break;
            }
        }

        for (int i = 2; i < num + 2; i++) {
            if ((num + 2) % i == 0) {
                primo2 = false;
                break;
            }
        }

        if (primo1 == true && primo2 == true) {
            cout << "(" << num << ", " << num + 2 << ")" << endl;
        }
    }

return 0;
}
