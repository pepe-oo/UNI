#include "tPila.h"



typedef int tElem;

struct tNodo{
    tElem info;
    tNodo *izq;
    tNodo *der;
};

#include <iostream>
#include <queue>

void bfs(tNodo * raiz, tPila pila) {
    if (raiz == nullptr) return;

    std::queue<tNodo*> cola;
    cola.push(raiz);

    while (!cola.empty()) {
        tNodo* actual = cola.front();
        cola.pop();

        pila.push(actual->info);

        if (actual->izq != nullptr) {
            cola.push(actual->izq);
        }

        if (actual->der != nullptr) {
            cola.push(actual->der);
        }
    }
}