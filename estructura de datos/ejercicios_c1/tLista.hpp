#ifndef TLISTA_HPP
#define TLISTA_HPP

struct Nodo {
    int dato;
    Nodo* siguiente;
    Nodo* skip;
    Nodo(int valor); // Solo declarado
};

class Lista {
private:
    Nodo* cabeza;
public:
    Lista();
    void insertarFinal(int x);
    bool buscar(int x);
};

#endif