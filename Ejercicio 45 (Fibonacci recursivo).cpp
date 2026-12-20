#include <iostream>
using namespace std;

int fibonacci(int n) {
    
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;
      cout << "Ingree el termino N: ";
      cin >> n;
      cout << "El termino " << n << " es: " << fibonacci(n) << endl;
return 0;
}