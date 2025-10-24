#pragma once
#include "Node.h" 

class SparseMatrix {
private:
    // Atributo pedido en el PDF
    Node* start;

    // Tus variables internas (se quedan en español)
    int maxX;
    int maxY;
    int numElementos;

public:
    // Nombres de métodos en Inglés (como pide el PDF)
    SparseMatrix();
    ~SparseMatrix();

    void add(int valor, int posX, int posY); ///// METODOS PARA LAS FUNCIONES
    int get(int posX, int posY);
    void remove(int posX, int posY);
    void printStoredValues();
    int density();
    SparseMatrix* multiply(SparseMatrix* segunda);
};