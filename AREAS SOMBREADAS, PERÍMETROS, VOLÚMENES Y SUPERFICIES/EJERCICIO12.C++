/*EJERCICIO 12: realizar un diagrama de flujo que permita calcular el volumen de un cilindro*/


#include <iostream>
#include <cmath>

using namespace std;
int main(){
    float r,h,PI=3.14;
    double volumen;
    cin>>r>>h;
    volumen=PI*r*r*h;
    cout<<"EL VOLUMEN DEL CILINDRO ES: "<<volumen<<endl;


return 0;
}