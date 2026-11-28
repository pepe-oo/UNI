#include <iostream>

using namespace std;

class Lista {
private:
    int maxSize;    // Capacidad máxima del arreglo
    int size;   // Cantidad actual de elementos insertados
    int *lista;     // Arreglo dinámico

public:
    // Constructor / Iniciador
        Lista(int size) {
            maxSize = size;
            size = 0;              // Comienza vacía
            lista = new int[maxSize];  // Asignación de memoria dinámica
        }

        // Destructor (libera la memoria al terminar)
        ~Lista() {
            delete[] lista;
        }

        // Método para insertar al final (append)
        bool append(int item) {
            if (size >= maxSize) {
                return false; // Arreglo lleno
            }
            lista[size] = item;
            size++;
            return true;
        }

        // Método para insertar en una posición arbitraria
        bool insert(int pos, int item) {
            if (size >= maxSize || pos < 0 || pos > size) {
                return false; // Sin espacio o posición fuera de rango
            }
            // Desplaza los elementos hacia la derecha para hacer espacio
            for (int i = size; i > pos; i--) {
                lista[i] = lista[i - 1];
            }
            lista[pos] = item;
            size++;
            return true;
        }
        int* distancia67()
        {
            int * pos = new int[size];
            int curr = 0;
            for (int i = 0; i < size; ++i)
            {
                if (lista[i] == 6) 
                {
                    pos[curr] = i;
                    curr++;
                }
            }
            int * seven = new int[size];
            int curr_7 = 0;
            for (int i = 0; i < size; ++i)
            {
                if (lista[i] == 7)
                {
                    seven[curr_7] = i;
                    curr_7++;
                }
            }
            int *out = new int[size];
            for (int i = 0; i < size; ++i)
            {
                out[i] = -1;
            }
            for (int i = 0; i < curr; ++i)
            {
                int diff = abs(pos[i] - seven[0]);
                for (int j = 0; j < curr_7; ++j)
                {
                    if (abs(pos[i] - seven[j]) < diff)
                    {
                        diff = abs(pos[i] - seven[j]);
                    }
                }
                out[pos[i]] = diff;
            }
            return out;
        }
};

int main()
{
    int size;
    cin >> size;
    Lista l(size);
    for (int i = 0; i < size; ++i)
    {
        int x;
        cin >> x;
        l.append(x);
    }
    int *out = l.distancia67();
    for (int i = 0; i < size; ++i)
    {
        if (out[i] != -1)
        {
            cout << out[i] << " ";
        }
    }
    return 0;
}

// 1 4 5
// 3 7