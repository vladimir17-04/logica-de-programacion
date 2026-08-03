/*Realizar un programa en C++ que permita calcular la regresión lineal*/

#include <iostream>
using namespace std;

int main() {
    int N;
    double suma_x = 0.0, suma_y = 0.0, suma_xy = 0.0, suma_x2 = 0.0;
    double denominador, a, b;

    cout << "Ingrese la cantidad total de pares de datos (N): ";
    cin >> N;

    if (N <= 0) {
        cout << "Error: El numero de datos debe ser mayor a 0." << endl;
        return 1;
    }

    double x[N];
    double y[N];

    for (int i = 0; i < N; i++) {
        cout << "Ingrese el valor x[" << i + 1 << "]: ";
        cin >> x[i];
        cout << "Ingrese el valor y[" << i + 1 << "]: ";
        cin >> y[i];

        suma_x += x[i];
        suma_y += y[i];
        suma_xy += x[i] * y[i];
        suma_x2 += x[i] * x[i];
    }

    denominador = (N * suma_x2) - (suma_x * suma_x);

    if (denominador == 0) {
        cout << "Error: Division por cero. Los datos de x no pueden ser todos iguales." << endl;
        return 1;
    }

    b = ((N * suma_xy) - (suma_x * suma_y)) / denominador;
    a = (suma_y - (b * suma_x)) / N;

    cout << "Ecuacion de la recta: y = " << b << "x + " << a << endl;
    cout << "Pendiente (b): " << b << endl;
    cout << "Interseccion (a): " << a << endl;

    return 0;
}