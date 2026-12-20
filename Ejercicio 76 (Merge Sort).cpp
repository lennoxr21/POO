//Implementar el algoritmo Merge Sort utilizando la técnica divide y vencerás.
#include <iostream>
using namespace std;

 // mezclar las partes
 void mezclar(int arreglo[], int inicio, int medio, int fin) {
    int aux[100];
    int i = inicio;
    int j = medio + 1;
    int k = inicio;

    // Comparar y mezclar los elementos
    while (i <= medio && j <= fin) {
          if (arreglo[i] < arreglo[j]) {
              aux[k] = arreglo[i];
              i++;
          } else {
              aux[k] = arreglo[j];
              j++;
          }
              k++;
    }

    // Copiar los elementos restantes de la primera parte
    while (i <= medio) {
        aux[k] = arreglo[i];
        i++;
        k++;
    }

    // Copiar los elementos restantes de la segunda parte
    while (j <= fin) {
        aux[k] = arreglo[j];
        j++;
        k++;
    }

    // Copiar los elementos ordenados al arreglo original
    for (int x = inicio; x <= fin; x++) {
        arreglo[x] = aux[x];
     }
  }

 // Funcion Merge Sort
 void mergeSort(int arreglo[], int inicio, int fin) {
    if (inicio < fin) {
        int medio = (inicio + fin) / 2;

        mergeSort(arreglo, inicio, medio);
        mergeSort(arreglo, medio + 1, fin);

        mezclar(arreglo, inicio, medio, fin);
    }
}

int main() {
    
    int arreglo[100], n;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Cantidad no valida";
        return 0;
    }

    // Ingresar los elementos
    for (int i = 0; i < n; i++) {
        cout << "Ingrese un numero: ";
        cin >> arreglo[i];
    }
    // Ordenar el arreglo
    mergeSort(arreglo, 0, n - 1);
    
    //arreglo ordenado
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";
    }

    return 0;
}

