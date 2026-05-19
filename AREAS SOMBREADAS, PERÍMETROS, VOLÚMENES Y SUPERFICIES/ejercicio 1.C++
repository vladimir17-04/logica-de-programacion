/*EJERCICIO 1: realizar un diagrama de flujo que permita calcular el area y perimetro de un rectangulo*/


#include <iostream>
#include <math.h>
using namespace std;

int main(){
    int b,h,area,perimetro;
    cin>>b,cin>>h; 
    area=b*h;
    perimetro=2*(b+h);
    cout<<"el area del rectangulo es: "<<area<<endl;
    cout<<"el perimetro del rectangulo es: "<<perimetro<<endl;


    return 0;

}
