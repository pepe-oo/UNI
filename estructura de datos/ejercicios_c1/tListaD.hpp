#ifndef TLISTAD_HPP
#define TLISTAD_HPP

class tLista {
private:
    // Se declara la estructura del nodo internamente
    struct tNodo {
        int info;
        tNodo* ant;
        tNodo* sig;
        
        // Firma del constructor del nodo
        tNodo(int valor);
    };

    tNodo* primero;
    tNodo* ultimo;
    int cantidad;

public:
    // Firma del constructor
    tLista();

    // Bloqueo de copia
    tLista(const tLista&) = delete;
    tLista& operator=(const tLista&) = delete;

    // Firma del destructor
    ~tLista();

    // Firmas de los métodos principales
    void agregarAlFinal(int valor);
    void mostrar() const;
    void intercambiarBloques();
};

#endif // TLISTAD_HPP