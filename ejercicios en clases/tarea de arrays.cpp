#include <iostream>
using namespace std;

int main() {
    int A[5] = {10, 20, 30, 40, 50};
    int B[5] = {15, 25, 35, 45, 55};
    int C[10];

    for (int i = 0; i < 5; i++) {
        C[2 * i] = A[i];
        C[2 * i + 1] = B[i];
    }

    cout << "Forma 1: ";
    for (int i = 0; i < 10; i++) cout << C[i] << " ";
    cout << "\n"; 

    for (int i = 0; i < 5; i++) {
        C[i] = A[i];
        C[5 + i] = B[i];
    }

    cout << "Forma 2: ";
    for (int i = 0; i < 10; i++) cout << C[i] << " ";
    cout << "\n";

    return 0;
}