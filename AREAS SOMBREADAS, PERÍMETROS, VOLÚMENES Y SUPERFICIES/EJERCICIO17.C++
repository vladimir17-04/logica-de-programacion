/*EJERCICIO 17: realizar un diagrama de flujo que permita calcular el area de la region sombreada, sabiendo que los lados del hexagono regular son diametros*/


#include <iostream>
#include <cmath>

using namespace std;
int main(){
    float a,PI=3.14;
    double Ahex,Asemi,Ars;
    cin>>a;
    Ahex=3*sqrt(3)/2*pow(a,2);
    Asemi=3*PI*pow(a,2)/4;
    Ars=(Ahex+Asemi);
    cout<<"EL VALOR DEL AREA SOMBREADA ES: "<<Ars<<endl;

return 0;
}