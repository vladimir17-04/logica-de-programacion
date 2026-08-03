/*Realizar un programa en c++ que permita calcular desviación media de un conjunto de datos*/

#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int n;
    double suma_datos = 0.0, media = 0.0;
    double suma_desviaciones = 0.0, desviacion_media;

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
        suma_datos += datos[i];
    }

    media = suma_datos / n;

    for (int i = 0; i < n; i++) {
        suma_desviaciones += abs(datos[i] - media);
    }

    desviacion_media = suma_desviaciones / n;

    cout << "La Desviacion Media es: " << desviacion_media << endl;

    return 0;
}