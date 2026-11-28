typedef int tElemt;

class pila
{
    private:
    int size;
    int maxsize;
    tElemt * array;
    public:
        tElemt getvalue (int pos)
        {
            pila aux;
            for (int i = 0; i < this-> size - pos; ++i)
            {
                aux.push_back(this->pop());
            }
            tElemt out = this->pop();
            for (int i = 0; i < pos; ++i)
            {
                this->push_back(aux.pop());
            }
            return out;
        }
        void push_back(tElemt value);
        tElemt pop();
};

// 1 2 3 4 5 6 

