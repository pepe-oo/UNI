#include "abb.h"
#include <iostream>

using namespace std;

void maximoPorNivel(tNodoArbolBin *root, int altura, int *max){
    if (root == nullptr) {return;}
    if (max[altura] < root->info){
        max[altura] = root->info;
    }
    maximoPorNivel(root->izq, altura + 1, max);
    maximoPorNivel(root->der, altura + 1, max);
}

void altura(tNodoArbolBin *n, int &altura_max, int cont){
    if (n == nullptr) {return;}
    if (cont > altura_max) {altura_max = cont;}
    altura(n->der, altura_max, cont + 1);
    altura(n->izq, altura_max, cont + 1);
}

void print (tNodoArbolBin *root){
    int altura_max;
    tNodoArbolBin *aux = root;
    altura(aux, altura_max, 0);
    int *arr = new int[altura_max];
    maximoPorNivel(root, 0, arr);
    for (int i = 0; i < altura_max; ++i){cout << arr[i];}
    cout << endl;
}