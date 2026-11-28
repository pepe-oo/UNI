struct nodo

{
    int info;
    nodo *izq;
    nodo *der;
};

struct arbol_binario
{
    nodo *raiz;
    nodo *curr;
    int nivel;
    
};

