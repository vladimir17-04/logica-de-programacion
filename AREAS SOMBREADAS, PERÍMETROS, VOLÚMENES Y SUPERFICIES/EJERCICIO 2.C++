/*EJERCICIO 2: dado los catetos de un triangulo rectangulo realizar un diagramde flujo para calcular su hipotenusa*/

#include <iostream>
#include <math.h>
using namespace std;

int main(){
    int CA,CO;
    double hipotenusa;
    cin>>CA>>CO; 
    hipotenusa=sqrt((CA*CA)+(CO*CO));
    
    cout<<"EL VALOR DE LA HIPOTENUSA ES: "<<hipotenusa;


    return 0;

}
