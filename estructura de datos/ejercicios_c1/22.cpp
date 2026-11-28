#include "tLista.hpp"

#include <iostream>
#include <string>

using namespace std;


bool Lista::buscar(int x)
{
    Nodo *aux = cabeza;
    while (aux != nullptr)
    {
        if (aux->skip->dato == x) {return true;}
        if (aux->skip->dato > x || aux->skip != nullptr)
        {
            while (aux->dato <= x && aux != nullptr )
            {
                if (aux->dato == x) {return true;}
                aux = aux->siguiente;   
            }
            return false;
        }
        else 
        {
            aux = aux->skip;
        }
    }
    return false;
}

int main()
{
    int n;
    cin >> n;
    Lista l;
    for (int i = 0; i < n; ++i)
    {
        int x;
        cin >> x;
        l.insertarFinal(x);
    }
    if (l.buscar(1))
    {
        cout << "si" << endl;
    }
    else
    {
        cout << "no" << endl;
    }
    return 0;
}