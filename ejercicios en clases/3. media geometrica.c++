/*Realizar un programa en c++ que permita calcular la media geométrica de un conjunto de datos*/

#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int n;
    double producto = 1.0, media_geometrica;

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

        if (datos[i] <= 0) {
            cout << "Error: Los datos deben ser mayores que cero." << endl;
            return 1;
        }

        producto *= datos[i];
    }

    media_geometrica = pow(producto, 1.0 / n);

    cout << "La Media Geometrica es: " << media_geometrica << endl;

    return 0;
}