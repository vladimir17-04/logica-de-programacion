/*EJERCICIO 7: realizar un diagrama de flujo que permita calcular el area y perimetro de un pentagono*/


#include <iostream>
#include <cmath>
using namespace std;
int main (){
    float l,ap;
    double area,perimetro;
    cin>>l>>ap;
    area=(5*l*ap)/2;
    perimetro=5*l;
    cout<<"EL AREA DEL PENTAGONO ES: "<<area<<endl;
    cout<<"EL PERIMETRO DEL PENTAGONO: "<<perimetro<<endl;

    return 0;

}