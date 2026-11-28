struct tNodo
{
    char info;
    tNodo* sig;
};

struct lista
{
    int pos;
    int length;
    tNodo *head;
    tNodo *curr;
    tNodo *tail;
    void invertir()
    {
        char aux1;
        char aux2;
        int x = length;
        for (int i = 0; i < length / 2; ++i)
        {
            aux1 = curr->info;
            tNodo *nodoaux = curr;
            for (int j = 0; j < x; ++i)
            {
                nodoaux->sig;
            }
            --x;
            aux2 = nodoaux->info;
            curr->info = aux2;
            nodoaux->info = aux1;
        }
    }
    bool palindromo()
    {
        char aux[length/2];
        int p = length/2 - 1;
        for (int i = 0; i < length / 2; ++i)
        {
            curr->info = aux[p];
            curr->sig;
        }
        for (int i = length/2; i < length; ++i)
        {
            if (aux[i] != curr->info) {return false;}
            curr->sig;
        }
        return true;
    }
};

