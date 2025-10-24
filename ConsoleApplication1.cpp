#include "SparseMatrix.h" 
#include <iostream>
using namespace std;

int main()
{
    cout << "Taller 2: Matriz Dispersa" << endl << endl;

    // Usamos el nombre de clase en Inglés
    SparseMatrix* miMatriz = new SparseMatrix();

    // Usamos los métodos en Inglés
    miMatriz->add(90, 7, 8);
    miMatriz->add(5, 1, 1);
    miMatriz->add(10, 100, 50);

    miMatriz->printStoredValues();

    cout << "Valor en (7,8) es: " << miMatriz->get(7, 8) << endl;
    cout << "Valor en (5,5) es: " << miMatriz->get(5, 5) << endl;

    cout << "\nActualizando (1,1) a 25..." << endl;
    miMatriz->add(25, 1, 1);
    cout << "Valor en (1,1) es: " << miMatriz->get(1, 1) << endl;

    miMatriz->printStoredValues();

    delete miMatriz;

    return 0;
}