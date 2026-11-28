class tNodo
{
    tNodo *sig;
    tNodo *ant;
    int info;
};

class tLista
{
    private:
        tNodo *head;
        tNodo *tail;
        tNodo *curr;
        int size;
    public:
        tLista() {
            head = nullptr;
            tail = nullptr;
            curr = nullptr;
            size = 0;
        }
        void append(int x) {
            tNodo *nuevo = new tNodo();
            nuevo->info = x;
            nuevo->sig = nullptr;
            if (head == nullptr) {
                head = nuevo;
                tail = nuevo;
                curr = nuevo;
            } else {
                tail->sig = nuevo;
                tail = nuevo;
            }
            ++size;
        }
        void revertirPares()
        {
            tNodo *temp = head;
            while (temp->info != nullptr)
            {
                if (temp->info % 2 == 0)
                {
                    
                }
            }
        }
};