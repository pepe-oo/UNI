#include <iostream>

using namespace std;

struct tNodo{
    tNodo *izq;
    tNodo *der;
    int info;
};

void inordenRango(tNodo *t, int x, int y, bool& flag){
    if (t->info == x) {flag = true;}
    if (t->info == y) {flag  = false;}
    if (flag) {cout << t->info << ' ';}
    inordenRango(t->izq, x, y, flag);
    inordenRango(t->der, x, y ,flag);
}