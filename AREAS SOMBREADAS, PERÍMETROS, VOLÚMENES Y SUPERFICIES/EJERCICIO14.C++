/*EJERCICIO 14: realizar un diagrama de flujo que permita calcular el volumen de una esfera*/


#include <iostream>
#include <cmath>

using namespace std;
int main() {
    float r,PI=3.14;
    cin>>r;
    double volumen= PI*pow(r,3)*4/3;
    cout<<"EL VOLUMEN DE LA ESFERA ES: "<<volumen<<endl;

    return 0;

}