#include <iostream>
using namespace std;

int main() {
    // Usamos long long para evitar desbordamiento de memoria
    long long n, m; 
    cin >> n >> m;

    int pasos = 0;

    // El ciclo se ejecuta MIENTRAS n no sea 1, 
    // n no haya superado a m, Y los pasos sean menores a 1006
    while (n != 1 && n <= m && pasos < 100) {
        if (n % 2 == 0) {
            n /= 2; // Si es par, se divide entre 2
        } else {
            n = 3 * n + 1; // Si es impar, 3n + 1
        }
        pasos++; // Contamos la operación realizada
    }

    // Al salir, imprimimos el valor final de n y los pasos totales
    cout << n << " " << pasos << endl;

    return 0;
}