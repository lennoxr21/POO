#include <iostream>
using namespace std;
int main() {
    
    int matriz[100][100];
    int n;

    cout << "Ingrese el tamaño de la matriz: ";
    cin >> n;
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matriz[i][j];
        }
    }

    //diagonal principal
    cout << "Diagonal principal: ";

    for (int i = 0; i < n; i++) {
        cout << matriz[i][i] << " ";
    }

return 0;
}


