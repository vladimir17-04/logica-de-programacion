/*Realizar un programa en c++ que permita calcular la media aritmética de un conjunto de datos*/

#include <iostream>
using namespace std;

int main() {
    int n;
    double suma = 0.0, media;

    cout << "Ingrese la cantidad total de datos: ";
    cin >> n;

    if (n <= 0) {
        cout << "Error: El numero de datos debe ser mayor a 0." << endl;
        return 1;
    }

    double datos[n];

    for (int i = 0; i < n; i++) {
        cout << "Ingrese el dato " << i + 1 << ": ";
        cin >> datos[i];
        suma += datos[i];
    }

    media = suma / n;

    cout << "La Media Aritmetica es: " << media << endl;

    return 0;
}