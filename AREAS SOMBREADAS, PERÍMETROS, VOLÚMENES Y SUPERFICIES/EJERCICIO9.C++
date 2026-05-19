/*EJERCICIO 9: realizar un diagrama de flujo que permita calcular el area y perimetro de un heptagono*/


#include<iostream>
#include<cmath>
using namespace std;
int main(){
    float l,ap;
    double area,perimetro;
    cin>>l>>ap;
    area=(7*l*ap)/2;
    perimetro=7*l;
    cout<<"EL AREA DEL HEPTAGONO ES: "<<area<<endl;
    cout<<"EL PERIMETRO DEL HEPTAGONO ES: "<<perimetro<<endl;

    return 0;

}
