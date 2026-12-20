#include <iostream>
using namespace std;

int main() {
    int a, b;

    cin >> a >> b;

    // Los números desde a hasta b
    for (int i = a; i <= b; i++) {

        if (i % 2 == 0) {
            cout << i << " ";
        }
    }

return 0;
}
