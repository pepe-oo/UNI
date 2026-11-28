#include <iostream>

typedef int tele;

struct tnodo
{   
    tele info;
    tnodo* sig;
};

class tlista
{
    private:
        int pos;
        int length;
        tnodo *head;
        tnodo *curr;
        tnodo *tail;
    public:
        void append (int value)
        {
            
        }
        int getvaluepos (int pos1)
        {
            if ( 0 > pos1 || pos1 >= length) {return -1;}
            if (pos1 == pos) {return curr->sig->info;}
            if (pos1 > pos) 
            {
                for (int i = 0; i < pos1 - pos; ++i)
                {
                    
                }
            }
        }
};

struct tNodo_doble
{
    int info;
    tNodo_doble *ant;
    tNodo_doble *sig;
};


class tlista_doble_enlazada
{
    private:
        unsigned int pos;
        unsigned int length;
        tNodo_doble *head;
        tNodo_doble *curr;
        tNodo_doble *tail;
    public:

};
