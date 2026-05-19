/*EJERCICIO 18: relizar un diagrama de flujo que permita calcular el volumen y superficie del siguiente cuerpo geometrico*/


#include <iostream>
#include <cmath>

using namespace std;
int main(){
    float r,h,PI=3.14;
    double Vcil,Vsemi,Vtotal,Asemi,Acil,superficie;
    r=5;
    h=12;
    Vcil=PI*pow(r,2)*h;
    Vsemi=2*(PI*pow(r,3))/3;
    Vtotal= (Vcil+Vsemi);
    Acil=2*PI*r*(r+h);
    Asemi=3*PI*pow(r,2);
    superficie=(Acil+Asemi);
    cout<<"EL VOLUMEN DEL CUERPO GEOMETRICO ES: "<<Vtotal<<endl;
    cout<<"EL VALOR DE LA SUPERFICIE ES: "<<superficie<<endl;


return 0;
}