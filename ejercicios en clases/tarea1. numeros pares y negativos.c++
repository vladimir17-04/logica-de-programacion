/*ingresar n numeros en un vector y mostrar luego, primero la lista de 
los numeros pares que fueron ingresados y luego la lista de los numeros negativos*/

#include <iostream>
using namespace std;

int main() {
    int N;

    cout << "Ingrese la cantidad de numeros: ";
    cin >> N;

    int x[N];

    for (int i = 0; i < N; i++) {
        cout << "Ingrese el numero " << i + 1 << ": ";
        cin >> x[i];
    }

    cout << "\nLista de numeros pares ingresados:" << endl;
    for (int i = 0; i < N; i++) {
        if (x[i] % 2 == 0) {
            cout << x[i] << " ";
        }
    }
    cout << endl;

    cout << "\nLista de numeros negativos ingresados:" << endl;
    for (int i = 0; i < N; i++) {
        if (x[i] < 0) {
            cout << x[i] << " ";
        }
    }
    cout << endl;

    return 0;
}