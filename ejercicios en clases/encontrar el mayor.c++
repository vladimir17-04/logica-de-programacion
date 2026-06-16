#include <iostream>
using namespace std;

int main (){
    int n=6;
    int A[n] = {10,50,60,30,70,20};
    int mayor = A[0];
    int menor = A[0];

    for (int i = 0; i < n; i++){
        if (A[i] > mayor){
        mayor = A[i];
        }
        if (A[i] < menor){
        menor = A[0];
        }
    }
    cout << "el mayor numero es: "<< mayor << endl;
    cout << "el menor numero es: "<< menor << endl;

return 0;
}