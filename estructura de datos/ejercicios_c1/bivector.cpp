class bitvector {
private:
    int len;            /* longitud del bitvector */
    bool vector[500];
    
    // Estructuras auxiliares para garantizar select(j) en O(1)
    int posUnos[500];   // posUnos[k] guarda la posición del (k+1)-ésimo 1
    int totalUnos;      // Cantidad total de 1s presentes

public:
    // Constructor por defecto
    bitvector();

    // Operaciones del TDA
    int length();
    int member(int j);
    int select(int j);

    bitvector interseccion(bitvector *B, bitvector *C)
    {
        int out[B->len]; 
        for (int i = 0; i < B->len; ++i) {out[i] = 0;}
        int pos = 0;
        for (int i = 0; i < B->totalUnos; ++i)
        {
            if (1 == C->member(B->select(i)) ) 
            {
                out[pos] = B->select(i);
                ++pos;
            }
        }
    }
};

// Constructor: inicializa el vector vacío
bitvector::bitvector() {
    len = 0;
    totalUnos = 0;
}

// Retorna el largo actual del vector en O(1)
int bitvector::length() {
    return len;
}

// Devuelve 1 si en la posición j hay un 1, y 0 en otro caso en O(1)
int bitvector::member(int j) {
    if (j < 0 || j >= len) {
        return 0; // Fuera de rango
    }
    return vector[j] ? 1 : 0;
}

// Devuelve la posición del j-ésimo 1 en O(1) (asumiendo j 1-indexado: 1, 2, ...)
int bitvector::select(int j) {
    if (j < 1 || j > totalUnos) {
        return -1; // No existe el j-ésimo 1
    }
    return posUnos[j - 1];
}