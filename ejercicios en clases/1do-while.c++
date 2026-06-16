#include <iostream>
using namespace std;

int main() {
    int saldo = 100;
    int opcion = 0;
    int monto = 20; // Entrada simulada del usuario (Opción 2, Retirar 20, luego Opción 3)

    do {
        // Simulación: Primera vuelta elige retirar (2), segunda vuelta elige salir (3)
        if (opcion == 0) {
            opcion = 2; 
            saldo -= monto;
        } else if (opcion == 2) {
            opcion = 3;
        }
    } while (opcion != 3);

    cout << saldo << endl;
    return 0;
}