//Resolver la búsqueda binaria mediante recursividad.
#include <iostream>
using namespace std;

int busquedaBinaria(int a[], int izq, int der, int buscado) {
     if (izq > der) {
         return -1;
     } 
     int medio = (izq + der) / 2;
     
     if (a[medio] == buscado) {
        return medio;
    } else if (a[medio] < buscado) {
        return busquedaBinaria(a, medio + 1, der, buscado);
    } else {
        return busquedaBinaria(a, izq, medio - 1, buscado);
    }
}

int main() {
    
    int n, a[100], buscado;
    cout << "Cuantos numeros desea ingresar: ";
    cin >> n;
    cout << "Ingrese los numeros en orden ascendente:" << endl;
    
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    cout << "Numero a buscar: ";
    cin >> buscado;
    int posicion = busquedaBinaria(a, 0, n - 1, buscado);
    
    if (posicion != -1) {
        cout << "Encontrado en la posicion " << posicion << endl;
    } else {
        cout << "El numero no esta en el arreglo" << endl;
    }
return 0;
}