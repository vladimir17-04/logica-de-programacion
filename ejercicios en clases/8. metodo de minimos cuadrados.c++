/*Realizar un programa en C++ que permita pronosticar mediante el método de mínimos cuadrados*/

#include <iostream>
using namespace std;

int main() {
    int N;
    double suma_x = 0.0, suma_y = 0.0, suma_xy = 0.0, suma_x2 = 0.0;
    double denominador, a, b, x_pronostico, y_pronostico;

    cout << "Ingrese la cantidad total de datos historicos (N): ";
    cin >> N;

    if (N <= 0) {
        cout << "Error: El numero de datos debe ser mayor a 0." << endl;
        return 1;
    }

    double x[N];
    double y[N];

    for (int i = 0; i < N; i++) {
        cout << "Ingrese el valor x[" << i + 1 << "] (Tiempo/Periodo): ";
        cin >> x[i];
        cout << "Ingrese el valor y[" << i + 1 << "] (Variable a pronosticar): ";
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

    cout << "Ingrese el valor de x para el cual desea realizar el pronostico: ";
    cin >> x_pronostico;

    y_pronostico = (b * x_pronostico) + a;

    cout << "El valor pronosticado para y es: " << y_pronostico << endl;

    return 0;
}