#include <iostream>
using namespace std;
int main() {
    
    int n, a = 0, b = 1, c;
    
    cin >> n;

      for (int i = 1; i <= n; i++) {
          
        cout << a << " ";
        
        // Suma los dos términos anteriores
        c = a + b;

        a = b;
        b = c;
    }

return 0;
}
