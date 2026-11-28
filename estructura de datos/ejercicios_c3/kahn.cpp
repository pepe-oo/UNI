void kahn (tGrafo &g){
    int n = g.nVertex();

    int *orden = new int[n];
    int *grado = new int[n];
    int *nivel = new int[n];

    for (int i = 0; i < n; ++i){
        orden[i] = 0;
        grado[i] = 0;
        nivel[i] = 0;
    }

    for (int i = 0; i < n; ++i){
        int w = g.first(i);
        while (w < n){
            grado[w]++;
            w = g.next(actual,w);
        }
    }

    tCola cola;

    for (int i = 0; i < n; ++i){
        if (grado[i] == 0){
            cola.enqueue(i);
            nivel[i] = 0;
        }
    }

    int nivelMax = 1;
    int procesados = 0;

    while (!cola.empty()){
        int actual = cola.dequeue();
        orden[procesados] = actual;
        procesados++;

        if (nivel[actual] > nivelMax) {nivelMax = nivel[actual];}

        int w = g.first(actual);

        while (w < n){
            grado[w]--;
            if (grado[w] == 0){
                cola.enqueue(w);
                nivel[w] = nivel[actual] + 1;
            }
            
        }
    }

    delete[] orden;
    delete[] grados;
    delete[] nivel;

    return g.nVertex() == procesados;
}