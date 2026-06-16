#include <iostream>
using namespace std;

int main() {
    int actual = 20; 
    int anterior = 0;
    int suma = 0;

    do {
        suma += actual;
        anterior = actual;
        // Simulación: en la segunda vuelta el sistema asigna un código erróneo (8)
        if (actual == 20) {
            actual = 8; 
        }
    } while (actual >= anterior / 2);

    cout << suma << endl;
    return 0;
}