#include "tLista.hpp"
#include <iostream>

// --- Implementación de Nodo ---
Nodo::Nodo(int valor) : dato(valor), siguiente(nullptr) {}

// --- Implementación de Lista ---
Lista::Lista() : cabeza(nullptr), tamano(0) {}

Lista::~Lista() {
    Nodo* actual = cabeza;
    while (actual != nullptr) {
        Nodo* siguiente = actual->siguiente;
        delete actual;
        actual = siguiente;
    }
}

void Lista::insertarInicio(int valor) {
    Nodo* nuevoNodo = new Nodo(valor);
    nuevoNodo->siguiente = cabeza;
    cabeza = nuevoNodo;
    tamano++;
}

void Lista::insertarFinal(int valor) {
    Nodo* nuevoNodo = new Nodo(valor);
    
    if (estaVacia()) {
        cabeza = nuevoNodo;
    } else {
        Nodo* actual = cabeza;
        while (actual->siguiente != nullptr) {
            actual = actual->siguiente;
        }
        actual->siguiente = nuevoNodo;
    }
    tamano++;
}

bool Lista::eliminar(int valor) {
    if (estaVacia()) return false;

    // Si el valor a eliminar está en la cabeza
    if (cabeza->dato == valor) {
        Nodo* nodoAEliminar = cabeza;
        cabeza = cabeza->siguiente;
        delete nodoAEliminar;
        tamano--;
        return true;
    }

    // Buscar el valor en el resto de la lista
    Nodo* actual = cabeza;
    while (actual->siguiente != nullptr && actual->siguiente->dato != valor) {
        actual = actual->siguiente;
    }

    // Si encontramos el valor (el siguiente nodo no es null)
    if (actual->siguiente != nullptr) {
        Nodo* nodoAEliminar = actual->siguiente;
        actual->siguiente = actual->siguiente->siguiente;
        delete nodoAEliminar;
        tamano--;
        return true;
    }

    return false; // No se encontró el valor
}

bool Lista::buscar(int valor) const {
    Nodo* actual = cabeza;
    while (actual != nullptr) {
        if (actual->dato == valor) {
            return true;
        }
        actual = actual->siguiente;
    }
    return false;
}

void Lista::mostrar() const {
    Nodo* actual = cabeza;
    while (actual != nullptr) {
        std::cout << actual->dato << " -> ";
        actual = actual->siguiente;
    }
    std::cout << "NULL" << std::endl;
}

bool Lista::estaVacia() const {
    return cabeza == nullptr;
}

int Lista::getTamano() const {
    return tamano;
}

