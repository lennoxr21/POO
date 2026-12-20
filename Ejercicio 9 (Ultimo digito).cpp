#include <iostream>
using namespace std;
int main() {
    int n, ultimo;
    cin >> n;
    
      if (n < 0) {
        n = -n;
    }
        ultimo = n % 10;
        cout << ultimo << endl;
 
return 0;
}
