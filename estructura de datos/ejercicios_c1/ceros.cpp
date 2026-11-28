#include <iostream>

using namespace std;

// Definición del Nodo Doble[cite: 1]
struct tNodo {
    int info;
    tNodo* ant;
    tNodo* sig;
};

// Estructura de la Lista Doblemente Enlazada[cite: 1]
class tLista {
private:
    tNodo* head;
    tNodo* tail;
    tNodo* curr;      
    unsigned int listSize;
    unsigned int pos;

public:
    // Constructor: Inicializa la lista vacía[cite: 1]
    tLista() {
        head = tail = curr = NULL;
        listSize = 0; 
        pos = 0;
    }

    // Método auxiliar para agregar datos al final
    void append(int item) {
        tNodo* nuevo = new tNodo;
        nuevo->info = item;
        nuevo->sig = NULL;
        nuevo->ant = tail;

        if (head == NULL) {
            head = tail = curr = nuevo;
        } else {
            tail->sig = nuevo;
            tail = nuevo;
        }
        listSize++;
    }

    // Método auxiliar para imprimir
    void imprimir() {
        tNodo* temp = head;
        while (temp != NULL) {
            cout << temp->info << " ";
            temp = temp->sig;
        }
        cout << endl;
    }

    void compactarceros()
    {
        tNodo *aux = head;
        while (aux->sig != nullptr)
        {
            if (aux->info == 0)
            {
                tNodo *siguiente = aux->sig;
                aux->ant->sig = aux->sig;
                aux->sig->ant = aux->ant;
                aux->sig = nullptr;
                tail->sig = aux;
                aux->ant = tail; 
                tail = aux;
                aux = siguiente;
            }
            else {aux = aux->sig;}
        }
    }
};