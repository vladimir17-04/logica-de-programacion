/*EJERCICIO 10: realizar un diagrama de flujo que permita calcular el area y perimetro de unA elipce */


#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    float a,e,PI=3.14;
    double area,perimetro;
    cin>>a>>e;
    area=PI*a*e;
    perimetro=2*PI*sqrt((pow(a,2)+pow(e,2))/2);
    cout<<"EL AREA DE LA ELIPCE ES: "<<area<<endl;
    cout<<"EL PERIMETRO DE LA ELIPCE ES: "<<perimetro<<endl;

    return 0;

}