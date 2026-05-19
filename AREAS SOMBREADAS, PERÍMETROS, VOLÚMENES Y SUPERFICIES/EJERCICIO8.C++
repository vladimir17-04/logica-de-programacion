/*EJERCICIO 8: realizar un diagrama de flujo que permita calcular el area y perimetro de un hexagono*/


#include <iostream>
#include <cmath>
using namespace std;
int main(){
    float l,ap;
    double area,perimetro;
    cin>>l>>ap;
    area=3*l*ap;
    perimetro=6*l;
    cout<<"EL AREA DEL HEXAGONO ES: "<<area<<endl;
    cout<<"EL PERIMETRO DEL HEXAGONO ES: "<<perimetro<<endl;

    return 0;
}