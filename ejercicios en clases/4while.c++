#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int posicion = 5;
    int destino = 12;
    int gasolina = 15;
    int entregas = 0;

    while (gasolina > 0 && entregas < 2) {
        int distancia = abs(destino - posicion);
        if (gasolina >= distancia) {
            gasolina -= distancia;
            posicion = destino;
            entregas++;
            destino = 3; 
        } else {
            gasolina = 0; 
        }
    }

    cout << posicion << " " << gasolina << endl;
    return 0;
}