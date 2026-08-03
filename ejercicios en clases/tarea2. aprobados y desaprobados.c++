/*ingresar N notas en un vector y determinar el porcentaje de aprobados y el porcentaje de desaprobados*/

#include <iostream>
using namespace std;

int main() {
    int N;
    int aprobados = 0, desaprobados = 0;
    double porcentaje_aprobados, porcentaje_desaprobados;

    cout << "Ingrese la cantidad total de notas (N): ";
    cin >> N;

    double notas[N];

    for (int i = 0; i < N; i++) {
        cout << "Ingrese la nota del estudiante " << i + 1 << ": ";
        cin >> notas[i];

        if (notas[i] >= 11.0) {
            aprobados++;
        } else {
            desaprobados++;
        }
    }

    porcentaje_aprobados = (double)aprobados / N * 100.0;
    porcentaje_desaprobados = (double)desaprobados / N * 100.0;

    cout << "Porcentaje de aprobados: " << porcentaje_aprobados << "%" << endl;
    cout << "Porcentaje de desaprobados: " << porcentaje_desaprobados << "%" << endl;

    return 0;
}