/* Realizar un programa en C++ que permita calcular la varianza y desviación estándar de un conjunto de datos*/

#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int N;
    double suma_datos = 0.0, media = 0.0;
    double suma_cuadrados = 0.0, varianza, desviacion_estandar;

    cout << "Ingrese la cantidad total de datos: ";
    cin >> N;

    if (N <= 0) {
        cout << "Error: El numero de datos debe ser mayor a 0." << endl;
        return 1;
    }

    double x[N];

    for (int i = 0; i < N; i++) {
        cout << "Ingrese el dato " << i + 1 << ": ";
        cin >> x[i];
        suma_datos += x[i];
    }

    media = suma_datos / N;

    for (int i = 0; i < N; i++) {
        suma_cuadrados += pow(x[i] - media, 2);
    }

    varianza = suma_cuadrados / N;
    desviacion_estandar = sqrt(varianza);

    cout << "La Varianza es: " << varianza << endl;
    cout << "La Desviacion Estandar es: " << desviacion_estandar << endl;

    return 0;
}