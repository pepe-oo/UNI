#include "tPila.h"
#include "tCola.h"
#include "abb.h"

tPila mergeBranches (tPila tope_1, tPila tope_2){
    tCola cola;
    while (!tope_2.vacia()){
        cola.enqueue(tope_2.topValue());
        tope_2.pop();
    }
    tPila out;
    while (!cola.vacia()){
        out.push(cola.frontValue());
        cola.dequeue();
    }
    while (!tope_1.vacia()){
        out.push(tope_1.topValue());
        tope_1.pop();
    }
    return out;
}

void recorrer (tNodoABB *n, tPila &pila, const int a){
    if (n == nullptr) {return;}
    if (n->info == a){
        pila.push(a);
        return;
    }
    if (n->info < a){
        pila.push(n->info)
        recorrer(n->der, pila, a)
    }
    else {
        pila.push(n->info);
        recorrer(n->izq, pila, a)
    }
}
// 30 20 10
// 10 20 30