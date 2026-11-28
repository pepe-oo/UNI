#include "tLista.hpp"

Nodo::Nodo(int valor) : dato(valor), siguiente(nullptr), skip(nullptr) {}

Lista::Lista() { cabeza = nullptr; }

void Lista::insertarFinal(int x) {
    Nodo* nuevo = new Nodo(x);
    if (cabeza == nullptr) cabeza = nuevo;
    else {
        Nodo* aux = cabeza;
        while (aux->siguiente != nullptr) aux = aux->siguiente;
        aux->siguiente = nuevo;
    }
}

bool Lista::buscar(int x) {
    Nodo *aux = cabeza;
    while (aux != nullptr) {
        if (aux->skip != nullptr && aux->skip->dato == x) return true;
        if (aux->skip == nullptr || aux->skip->dato > x) {
            while (aux != nullptr && aux->dato <= x) {
                if (aux->dato == x) return true;
                aux = aux->siguiente;   
            }
            return false;
        } else {
            aux = aux->skip;
        }
    }
    return false;
}