/*EJERCICIO N° 4: realizar un diagrama de flujo que permita calcular el area de un circulo*/


#include <iostream>
#include <math.h>
using namespace std;

int main(){
    float r,PI=3.14;
    double area;
    cin>>r;
    area=PI*(r*r);
    
    cout<<"EL AREA DEL TRAPECIO ES: "<<area;

    return 0;

}
