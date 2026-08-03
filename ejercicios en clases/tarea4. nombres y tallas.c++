/*ingrese los nombres y las tallas de los jugadores de los jugadores de
un equipo de futbol y determine la talla promedio y el nombre del jugador mas alto*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    int N;
    double suma_tallas = 0.0, promedio = 0.0;
    double mayor_talla = 0.0;
    string nombre_mas_alto = "";

    cout << "Ingrese la cantidad de jugadores: ";
    cin >> N;

    string nombres[N];
    double tallas[N];

    for (int i = 0; i < N; i++) {
        cout << "Nombre del jugador " << i + 1 << ": ";
        cin >> nombres[i];
        cout << "Talla (en metros, ej: 1.85) de " << nombres[i] << ": ";
        cin >> tallas[i];

        suma_tallas += tallas[i];

        if (tallas[i] > mayor_talla) {
            mayor_talla = tallas[i];
            nombre_mas_alto = nombres[i];
        }
    }

    promedio = suma_tallas / N;

    cout << "\n--- RESULTADOS ---" << endl;
    cout << "La talla promedio del equipo es: " << promedio << " m" << endl;
    cout << "El jugador mas alto es " << nombre_mas_alto << " con " << mayor_talla << " m" << endl;

    return 0;
}