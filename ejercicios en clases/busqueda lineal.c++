#include <iostream>
using namespace std;

int main (){
    int A[5] = {10,20,50,40,30};
    int buscar = 50;
    int indice = -1;
    for ( int i = 0; i < 5; i++){
        if (A[i]==buscar){
            indice = i;
            break;
        }
    }
    if (indice !=-1){
    cout << "se encuentra en la posicion:"<<indice<<endl;
    }
    else {
    cout << "no se encontro el numero"<< endl;}
return 0;
}