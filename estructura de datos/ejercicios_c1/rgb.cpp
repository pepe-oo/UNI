#include <iostream>

struct Pixel {
    int r;
    int g;
    int b;
};

class Icono {
private:
    int H;
    int W;
    Pixel** imagen;

public:
    // Constructor: reserva la memoria para la matriz H x W
    Icono(int alto, int ancho) {
        H = alto;
        W = ancho;
        
        imagen = new Pixel*[H];
        for (int i = 0; i < H; ++i) {
            imagen[i] = new Pixel[W];
            for (int j = 0; j < W; ++j) {
                imagen[i][j].r = 0;
                imagen[i][j].g = 0;
                imagen[i][j].b = 0;
            }
        }
    }

    // Destructor: libera la memoria dinámica asignada
    ~Icono() {
        for (int i = 0; i < H; ++i) {
            delete[] imagen[i];
        }
        delete[] imagen;
    }

    // Retorna el ancho o número de columnas en tiempo O(W)
    int getWidth() {
        int conteo = 0;
        for (int j = 0; j < W; ++j) {
            conteo++;
        }
        return conteo;
    }

    // Retorna el alto o número de filas en tiempo O(H)
    int getHeight() {
        int conteo = 0;
        for (int i = 0; i < H; ++i) {
            conteo++;
        }
        return conteo;
    }

    // Retorna el píxel en la fila i y columna j en tiempo O(1)
    Pixel* pixelInPos(int i, int j) {
        if (i < 0 || i >= H || j < 0 || j >= W) {
            return nullptr;
        }
        return &imagen[i][j];
    }
    Pixel* getBrightAndGrayRow(int i, float alpha) 
    {
        Pixel* fila = imagen[i];
        for (int j = 0; j < H; ++j)
        {
            Pixel aux = fila[j];
            aux.r = aux.r * 0,3 * alpha;
            aux.g = aux.g * 0,59 * alpha;
            aux.r = aux.r * 0,11 * alpha;
            fila[j] = aux;
        }
        return fila;
    }
};