//Ordenar una lista de estudiantes por apellido, nota y código.
#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string apellido;
    float nota;
};

// Devuelve verdadero si x debe ir despues de y segun el criterio elegido
bool debeIntercambiar(Estudiante x, Estudiante y, int criterio) {
    if (criterio == 1) {
        
        return x.apellido > y.apellido;
    } else if (criterio == 2) {
        return x.nota < y.nota;
    } else {
        return x.codigo > y.codigo;
    }
}

int main() {
    
    int n, criterio;
    Estudiante est[50];
    cout << "Cantidad de estudiantes: ";
    cin >> n;
    
    for (int i = 0; i < n; i++) {
        cout << "Estudiante " << i + 1 << endl;
        cout << "  Codigo: ";
        cin >> est[i].codigo;
        cout << "  Apellido: ";
        cin >> est[i].apellido;
        cout << "  Nota: ";
        cin >> est[i].nota;
    }
    
    cout << "Ordenar por: 1) Apellido  2) Nota (mayor a menor)  3)
        Codigo: ";
    cin >> criterio;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (debeIntercambiar(est[j], est[j + 1], criterio)) {
                Estudiante aux = est[j];
                est[j] = est[j + 1];
                est[j + 1] = aux;
            }
        }
    }
    
    cout << "Lista ordenada:" << endl;
    for (int i = 0; i < n; i++) {
        cout << est[i].codigo << " - " << est[i].apellido << " - "
            << est[i].nota << endl;
    }
return 0;
}
