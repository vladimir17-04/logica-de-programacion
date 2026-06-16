#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double n = 9.0;
    double x = n; // Estimación inicial
    double anterior;

    do {
        anterior = x;
        x = 0.5 * (anterior + n / anterior);
    } while (abs(anterior - x) >= 0.1);

    cout << x << endl;
    return 0;
}