/*EJERCICIO 13: realizar un diagrama de flujo que permita calcular el volumen de un cubo*/


#include <iostream>
#include <cmath>

using namespace std;
int main (){
    float l;
    double volumen;
    cin>>l;
    volumen= pow(l,3);
    cout<<"EL VOLUMEN DEL CUBO ES: "<<volumen<<endl;


    return 0;
}