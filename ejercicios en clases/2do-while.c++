#include <iostream>
using namespace std;

int main() {
    int secreto = 45;
    int intento = 12; // Primer intento simulado; el segundo será 45
    int contador = 0;
    bool adivino = false;

    do {
        contador++;
        if (intento == secreto) {
            adivino = true;
        } else {
            intento = 45; // El usuario cambia su estrategia en el siguiente intento
        }
    } while (!adivino && contador < 3);

    cout << adivino << " " << contador << endl;
    return 0;
}