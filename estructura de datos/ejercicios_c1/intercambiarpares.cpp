#include "tListaD.hpp"

void tLista::intercambiarBloques()
{
    tNodo *aux = primero;
    while (aux != nullptr)
    {
        if (aux->info % 2 == 0 && aux->ant != nullptr)
        {
            tNodo *prev = aux->ant;
            while (aux->info % 2 == 0)
            {
                aux = aux->sig;
            }
            tNodo *punta = aux;
            aux = aux->ant;
            while (aux->info % 2 != 0)
            {
                aux = aux->sig;
            }
            
        }
    }
}