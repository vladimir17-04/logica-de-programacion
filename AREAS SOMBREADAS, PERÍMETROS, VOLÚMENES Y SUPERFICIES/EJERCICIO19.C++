/*EJERCICIO 19: relizar un diagrama de flujo que permita calcular el volumen y superficie del siguiente cuerpo geometrico cuya altura total es 14cm*/


#include <iostream>
#include <cmath>

using namespace std;
int main(){
    float lado,altura1,altura2,ap;
    double Vcub,Vpira,Vtotal,superficie,Apara,Apira;
    lado=6;
    altura1=10;
    altura2=4;
    ap=5;
    Vcub=pow(lado,2)*altura1;
    Vpira=pow(lado,2)*altura2/3;
    Vtotal=(Vcub+Vpira);
    Apara=lado*altura1*4;
    Apira=pow(lado,2)+(2*lado*ap);
    superficie=(Apara+Apira);
    cout<<"EL VOLUMEN DE LA FIGURA GEOMETRICA ES: "<<Vtotal<<endl;
    cout<<"EL VALOR DE LA SUPERFICIE ES: "<<superficie<<endl;


return 0;
}
