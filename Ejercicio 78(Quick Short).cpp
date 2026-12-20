//Ordenar el mismo arreglo utilizando Bubble Sort, Selection Sort e Insertion Sort y
//comparar el número de comparaciones.
#include <iostream>
using namespace std;

 // Bubble Sort
 void burbuja(int a[], int n, int &comparaciones) {
    int aux;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            comparaciones++;

            if (a[j] > a[j + 1]) {
                aux = a[j];
                a[j] = a[j + 1];
                a[j + 1] = aux;
            }
        }
    }
}

 // Selection Sort
 void seleccion(int a[], int n, int &comparaciones) {
    int menor, aux;

    for (int i = 0; i < n - 1; i++) {
        menor = i;

        for (int j = i + 1; j < n; j++) {
            comparaciones++;

            if (a[j] < a[menor]) {
                menor = j;
            }
        }

        aux = a[i];
        a[i] = a[menor];
        a[menor] = aux;
    }
}

 // Insertion Sort
 void insercion(int a[], int n, int &comparaciones) {
    int aux, j;

    for (int i = 1; i < n; i++) {
        aux = a[i];
        j = i - 1;

        while (j >= 0) {
            comparaciones++;

            if (a[j] > aux) {
                a[j + 1] = a[j];
                j--;
            } else {
                break;
            }
        }

        a[j + 1] = aux;
    }
}

 // Mostrar arreglo
 void mostrar(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

int main() {
    int original[100], A[100], B[100], C[100];
    int n;
    int compB = 0, compS = 0, compI = 0;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

     if (n <= 0 || n > 100) {
         cout << "Cantidad no valida";
         return 0;
     }
 
    // Ingresar el arreglo original
    for (int i = 0; i < n; i++) {
        cout << "Ingrese un numero: ";
        cin >> original[i];
    }

    // Copiar el mismo arreglo para los tres metodos
    for (int i = 0; i < n; i++) {
        A[i] = original[i];
        B[i] = original[i];
        C[i] = original[i];
    }

    // Ordenar con cada metodo
    burbuja(A, n, compB);
    seleccion(B, n, compS);
    insercion(C, n, compI);

    // Mostrar resultados
    cout << "\nBubble Sort: ";
    mostrar(A, n);
    cout << "Comparaciones: " << compB << endl;

    cout << "\nSelection Sort: ";
    mostrar(B, n);
    cout << "Comparaciones: " << compS << endl;

    cout << "\nInsertion Sort: ";
    mostrar(C, n);
    cout << "Comparaciones: " << compI << endl;

    return 0;
}
