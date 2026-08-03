/*Realizar un programa en c++ que permita calcular la media armónica de un conjunto de datos*/

#include <iostream>
using namespace std;

int main() {
    int n;
    double suma_inversos = 0.0, media_armonica;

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

        if (datos[i] == 0) {
            cout << "Error: Los datos no pueden ser cero para la media armonica." << endl;
            return 1;
        }

        suma_inversos += (1.0 / datos[i]);
    }

    media_armonica = n / suma_inversos;

    cout << "La Media Armonica es: " << media_armonica << endl;

    return 0;
}