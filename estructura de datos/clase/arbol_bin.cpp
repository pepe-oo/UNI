struct tNodo
{
    int info;
    tNodo *izq;
    tNodo *der;
};

class arbol
{
    private:
        tNodo * raiz;
        int nElems;
    public:
        void inOrden(tNodo* nodo)
        {   
            if (nodo == nullptr) {return;}
            inOrden (nodo->izq);
            inOrden (nodo->der);
        }
        int num (const int cont, tNodo* nodo,const int& k)
        {
            if (nodo == nullptr) {return;}
            if (k == cont) {return nodo->info;}
            num (cont, nodo->izq, k + 1);
            num (cont, nodo->der, k + 1);
            return -1;
        }
};  