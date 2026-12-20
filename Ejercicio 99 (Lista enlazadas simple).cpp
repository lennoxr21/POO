//Implementar una lista enlazada que permita insertar, eliminar y recorrer nodos
#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo *siguiente;
};

// Funcion insertar
void insertar(Nodo *&lista, int numero) {
    Nodo *nuevo = new Nodo();

    nuevo->dato = numero;
    nuevo->siguiente = NULL;

    if (lista == NULL) {
        lista = nuevo;
    } else {
        Nodo *aux = lista;

        while (aux->siguiente != NULL) {
            aux = aux->siguiente;
        }

        aux->siguiente = nuevo;
    }
}

// Funcion mostrar
void mostrar(Nodo *lista) {
    Nodo *aux = lista;

    while (aux != NULL) {
        cout << aux->dato << " -> ";
        aux = aux->siguiente;
    }

    cout << "NULL" << endl;
}

// Funcion eliminar
void eliminar(Nodo *&lista, int numero) {
    Nodo *actual = lista;
    Nodo *anterior = NULL;

    while (actual != NULL && actual->dato != numero) {
        anterior = actual;
        actual = actual->siguiente;
    }

    if (actual == NULL) {
        cout << "Numero no encontrado." << endl;
    } else {
        if (anterior == NULL) {
            lista = actual->siguiente;
        } else {
            anterior->siguiente = actual->siguiente;
        }

        delete actual;
        cout << "Numero eliminado." << endl;
    }
}

int main() {
    Nodo *lista = NULL;
    int opcion, numero;

    do {
        cout << "\n===== LISTA ENLAZADA =====" << endl;
        cout << "1. Insertar" << endl;
        cout << "2. Mostrar" << endl;
        cout << "3. Eliminar" << endl;
        cout << "4. Salir" << endl;
        cout << "Opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Ingrese un numero: ";
                cin >> numero;
                insertar(lista, numero);
                break;

            case 2:
                mostrar(lista);
                break;

            case 3:
                cout << "Numero a eliminar: ";
                cin >> numero;
                eliminar(lista, numero);
                break;

            case 4:
                cout << "Programa finalizado." << endl;
                break;

            default:
                cout << "Opcion incorrecta." << endl;
        }

    } while (opcion != 4);

    // Liberar la memoria
    while (lista != NULL) {
        Nodo *aux = lista;
        lista = lista->siguiente;
        delete aux;
    }

return 0;
}

