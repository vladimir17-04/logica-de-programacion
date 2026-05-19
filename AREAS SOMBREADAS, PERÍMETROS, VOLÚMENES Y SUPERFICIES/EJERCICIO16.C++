/*EJERCICIO 16:realizar un diagrama de flujo que permita calcular el area de la region sombreada si ABCD es un cuadrado de lado ¨2a¨*/


#include <iostream>
#include <cmath>

using namespace std;
int main(){
    float a, PI=3.14;
    cin>>a;
    double area;
    area=4*pow(a,2)*((PI/2)-1);
    cout<<"EL AREA DE LA REGION SOMBREADA ES: "<<area<<endl;

return 0;
}