#include <iostream>
using namespace std;

class tLista {
private:
    struct tNodo {
        int info;
        tNodo* ant;
        tNodo* sig;

        tNodo(int valor) : info(valor), ant(nullptr), sig(nullptr) {}
    };

    tNodo* primero;
    tNodo* ultimo;
    int cantidad;

public:
    tLista() : primero(nullptr), ultimo(nullptr), cantidad(0) {}

    // Evita copiar accidentalmente la lista y compartir sus nodos.
    tLista(const tLista&) = delete;
    tLista& operator=(const tLista&) = delete;

    ~tLista() {
        tNodo* actual = primero;
        while (actual != nullptr) {
            tNodo* siguiente = actual->sig;
            delete actual;
            actual = siguiente;
        }
    }

    void agregarAlFinal(int valor) {
        tNodo* nuevo = new tNodo(valor);

        if (primero == nullptr) {
            primero = nuevo;
            ultimo = nuevo;
        } else {
            nuevo->ant = ultimo;
            ultimo->sig = nuevo;
            ultimo = nuevo;
        }

        ++cantidad;
    }

    void mostrar() const {
        tNodo* actual = primero;

        while (actual != nullptr) {
            cout << actual->info;
            if (actual->sig != nullptr) cout << ' ';
            actual = actual->sig;
        }
        cout << '\n';
    }

    void moverNegativosAlFinal() {
        tNodo *aux = primero;
        int size = 0;
        while (aux != nullptr)
        {
            ++size;
            aux = aux->sig;
        }
        aux = primero;
        for (int i = 0; i < size; ++i)
        {
            if (aux->info < 0)
            {
                tNodo *aux2 = aux->sig;
                aux->ant->sig = aux->sig;
                aux->sig->ant = aux->ant;
                aux->sig = nullptr;
                aux->ant = ultimo;
                ultimo->sig = aux;
                ultimo = aux;
                aux = aux2;
            }
            else {aux = aux->sig;}
        }
    }
};

int main()
{
    int n;
    cin >> n;
    tLista L;
    for (int i = 0; i < n; ++i)
    {
        int x;
        cin >> x;
        L.agregarAlFinal(x);
    }
    L.moverNegativosAlFinal();
    L.mostrar();
    return 0;
}