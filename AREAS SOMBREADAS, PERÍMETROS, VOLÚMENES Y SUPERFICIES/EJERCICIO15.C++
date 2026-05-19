/*EJERCICIO 15:si ABCD es un cuadrado de lado ¨a¨ y ademas N es punto medio, realizar un diagrama de flujo que permita calcular el area de la region sombreada*/


#include <iostream>
#include <cmath>

using namespace std;
int main (){
    int a ;
    cin>>a;
    double area;
    area=pow(a,2)/4;
    cout<<"EL AREA DE LA REGION SOMBREADA ES: "<<area<<endl;
    
return 0;
}