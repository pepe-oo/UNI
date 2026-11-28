#include <iostream>

using namespace std;

typedef int tElemLista;

// Definición del nodo para Lista Simplemente Enlazada[cite: 1]
struct tNodo {
    tElemLista info;
    tNodo* sig;
};

// Definición de la clase administradora[cite: 1]
class tLista {
private:
    tNodo* head;
    tNodo* tail;
    tNodo* curr;
    unsigned int listSize;
    unsigned int pos;

public:
    // Constructor básico[cite: 1]
    tLista() {
        head = tail = curr = NULL;
        listSize = 0;
        pos = 0;
    }

    // Método sencillo para poblar la lista de prueba
    void append(tElemLista item) {
        tNodo* nuevo = new tNodo;
        nuevo->info = item;
        nuevo->sig = NULL;

        if (head == NULL) {
            head = tail = curr = nuevo;
        } else {
            tail->sig = nuevo;
            tail = nuevo;
        }
        listSize++;
    }

    // Método para visualizar el estado de la lista
    void imprimir() {
        tNodo* temp = head;
        cout << "[ ";
        while (temp != NULL) {
            cout << temp->info << " ";
            temp = temp->sig;
        }
        cout << "]" << endl;
    }

    // =========================================================
    // TU DESAFÍO: Implementar este método
    // =========================================================
    void priorizarPaquetes() {
        tNodo *aux = head;
        int *arr = new int[listSize];
        int size = listSize;
        for (int i = size - 1; i > -1; --i)
        {
            arr[i] = aux->info;
            aux = aux->sig;
        }
        aux = head;
        for (int i = 0; i < size; ++i)
        {
            aux->info = arr[i];
            aux = aux->sig;
        }
        delete[] arr;
    }
};

int main() {
    tLista router;
    
    // Poblamos la lista con el caso de prueba: 3, 2, 8, 1, 5, 4
    router.append(3);
    router.append(2);
    router.append(8);
    router.append(1);
    router.append(5);
    router.append(4);

    cout << "Estado Inicial: ";
    router.imprimir();

    router.priorizarPaquetes();

    cout << "Estado Final:   ";
    router.imprimir();

    return 0;
}