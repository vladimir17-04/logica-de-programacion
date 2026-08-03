/*Realizar un programa en C++ que permita pronosticar mediante el método de incrementos porcentuales. */

#include <iostream>
using namespace std;

int main() {
    int N;
    double suma_incrementos = 0.0, promedio_incrementos, pronostico;

    cout << "Ingrese la cantidad total de periodos historicos (N): ";
    cin >> N;

    if (N < 2) {
        cout << "Error: Se necesitan al menos 2 periodos para calcular incrementos." << endl;
        return 1;
    }

    double y[N];

    for (int i = 0; i < N; i++) {
        cout << "Ingrese el valor del periodo " << i + 1 << ": ";
        cin >> y[i];

        if (i > 0) {
            if (y[i - 1] == 0) {
                cout << "Error: No se puede calcular el incremento si el periodo anterior es 0." << endl;
                return 1;
            }
            double incremento = (y[i] - y[i - 1]) / y[i - 1];
            suma_incrementos += incremento;
        }
    }

    promedio_incrementos = suma_incrementos / (N - 1);
    pronostico = y[N - 1] * (1.0 + promedio_incrementos);

    cout << "Promedio de incremento: " << (promedio_incrementos * 100) << "%" << endl;
    cout << "El pronostico para el periodo " << N + 1 << " es: " << pronostico << endl;

    return 0;
}