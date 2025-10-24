#pragma once

class Node {
public:
    int valor;
    int posX;
    int posY;
    Node* siguiente;

    Node(int val, int x, int y) {
        this->valor = val;
        this->posX = x;
        this->posY = y;
        this->siguiente = nullptr;
    }
};