#include "tCola.h"
#include "tPila.h"

// 5 4 3 2 1
// 5 4 3 2 1

tCola * fusionar(tCola *c1, tCola *c2){
    tCola *out = new tCola();
    tPila *aux = new tPila();

    while (!c1->vacia()){
        int val = c1->frontValue();
        aux->push(val);
        c1->dequeue();
    }

    while (!aux->vacia()){
        int  val = aux->topValue();
        c1->enqueue(val);   
        aux->pop();
    }

    while (!c1->vacia() || !c2->vacia()){
        if (c1->vacia()){
            out->enqueue(c2->frontValue());
            c2->dequeue();
        }
        else if (c2->vacia()){
            out->enqueue(c1->frontValue());
            c1->dequeue();
        }
        else if (c1->frontValue() <= c2->frontValue()){
            out->enqueue(c2->frontValue());
            c2->dequeue();
        }
        else{
            out->enqueue(c1->frontValue());
            c1->dequeue();
        }
    }
    return out;
}
