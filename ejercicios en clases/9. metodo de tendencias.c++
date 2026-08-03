/*Realizar un programa en C++ que permita pronosticar mediante el método de tendencias*/

#include <iostream>
using namespace std;

int main() {
    int N;
    double suma_x = 0.0, suma_y = 0.0, suma_xy = 0.0, suma_x2 = 0.0;
    double denominador, a, b, y_pronostico;
    int periodo_pronostico;

    cout << "Ingrese la cantidad total de periodos historicos (N): ";
    cin >> N;

    if (N <= 0) {
        cout << "Error: El numero de datos debe ser mayor a 0." << endl;
        return 1;
    }

    double y[N];

    for (int i = 0; i < N; i++) {
        cout << "Ingrese el valor del periodo " << i + 1 << ": ";
        cin >> y[i];

        double x_actual = i + 1;

        suma_x += x_actual;
        suma_y += y[i];
        suma_xy += x_actual * y[i];
        suma_x2 += x_actual * x_actual;
    }

    denominador = (N * suma_x2) - (suma_x * suma_x);

    if (denominador == 0) {
        cout << "Error: No se puede calcular la tendencia." << endl;
        return 1;
    }

    b = ((N * suma_xy) - (suma_x * suma_y)) / denominador;
    a = (suma_y - (b * suma_x)) / N;

    cout << "Ingrese el numero de periodo futuro que desea pronosticar (ej. " << N + 1 << "): ";
    cin >> periodo_pronostico;

    y_pronostico = (b * periodo_pronostico) + a;

    cout << "El pronostico de tendencia para el periodo " << periodo_pronostico << " es: " << y_pronostico << endl;

    return 0;
}