#include "SparseMatrix.h"
#include <iostream>

SparseMatrix::SparseMatrix() {
    this->start = nullptr; // Lista vacia
    this->maxX = 0;
    this->maxY = 0;
    this->numElementos = 0;
}

SparseMatrix::~SparseMatrix() {
    Node* actual = this->start;

    while (actual != nullptr) {
        Node* proximo = actual->siguiente;
        delete actual;
        actual = proximo;
    }
}

void SparseMatrix::add(int valor, int posX, int posY) {

    // primero buscamos el nodo que existe
    Node* temp = this->start;
    while (temp != nullptr) {
        if (temp->posX == posX && temp->posY == posY) {
            temp->valor = valor;
            return;
        }
        temp = temp->siguiente;
    }

    //  segundo Si no lle ga a existir lo creamos
    Node* nuevo = new Node(valor, posX, posY);

    nuevo->siguiente = this->start;
    this->start = nuevo;
    this->numElementos++; // Aumentamos  el contador si lo llegamos a encontrar 
    if (posX > this->maxX) { this->maxX = posX; }

    if (posY > this->maxY) { this->maxY = posY; }
}

int SparseMatrix::get(int posX, int posY) {
    Node* temp = this->start;
    while (temp != nullptr) {

        if (temp->posX == posX && temp->posY == posY) {
            //// si llegamos a encotrar el valor lo retornariamos
            return temp->valor;
        }
        temp = temp->siguiente;
    }

    return 0;
}

//// Imprimimos 
void SparseMatrix::printStoredValues() {
    std::cout << "--- Valoes Almacenados ---" << std::endl;
    Node* temp = this->start;
    if (temp == nullptr) {
        std::cout << "(Matrz vacia)" << std::endl;
    }
    while (temp != nullptr) {
        std::cout << "(" << temp->posX << "," << temp->posY
            << ")-->" << temp->valor << std::endl;

        temp = temp->siguiente;
    }
    std::cout << "---------------------------" << std::endl;
}

void SparseMatrix::remove(int posX, int posY) {
    std::cout << "Funcion 'eliminar' no implementad." << std::endl;/// Eliminamos el dato y usamos doble punteros
}

int SparseMatrix::density() {
    if (this->maxX == 0 || this->maxY == 0) {
        return 0;
    }

    int tamTotal = (this->maxX + 1) * (this->maxY + 1);
    if (tamTotal == 0) { return 0; }

    return (int)((double)this->numElementos / tamTotal);
}

SparseMatrix* SparseMatrix::multiply(SparseMatrix* segunda) {//// multiplicamos la mtriz
    std::cout << "Funcion 'multiplicar' no implementada." << std::endl;
    return nullptr;
}