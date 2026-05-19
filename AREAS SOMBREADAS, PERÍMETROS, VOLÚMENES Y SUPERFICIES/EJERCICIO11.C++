/*EJERCICIO 11: realizar un diagrama de flujo que permita calcular el volumen de un paralelepipedo*/


#include <iostream>
#include <cmath>

using namespace std;
int main(){
    float l,a,h;
    double volumen;
    cin>>l>>a>>h;
    volumen=l*a*h;
    cout<<"EL VOLUMEN DEL PARALELEPIPEDO ES: "<<volumen<<endl;

    return 0;


}