/* Realizar un programa en C++ que permita calcular el coeficiente de correlación de Pearson*/

#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int N;
    double suma_x = 0.0, suma_y = 0.0, suma_xy = 0.0;
    double suma_x2 = 0.0, suma_y2 = 0.0;
    double numerador, denominador, r;

    cout << "Ingrese la cantidad total de pares de datos (N): ";
    cin >> N;

    if (N <= 0) {
        cout << "Error: El numero de datos debe ser mayor a 0." << endl;
        return 1;
    }

    double x[N];
    double y[N];

    for (int i = 0; i < N; i++) {
        cout << "Ingrese el valor x[" << i + 1 << "]: "; cin >> x[i];
        cout << "Ingrese el valor y[" << i + 1 << "]: "; cin >> y[i];

        suma_x += x[i];
        suma_y += y[i];
        suma_xy += x[i] * y[i];
        suma_x2 += x[i] * x[i];
        suma_y2 += y[i] * y[i];
    }

    numerador = (N * suma_xy) - (suma_x * suma_y);
    denominador = sqrt(((N * suma_x2) - (suma_x * suma_x)) * ((N * suma_y2) - (suma_y * suma_y)));

    if (denominador == 0) {
        cout << "Error: Division por cero. No se puede calcular la correlacion." << endl;
        return 1;
    }

    r = numerador / denominador;

    cout << "El Coeficiente de Correlacion de Pearson es: " << r << endl;

    return 0;
}