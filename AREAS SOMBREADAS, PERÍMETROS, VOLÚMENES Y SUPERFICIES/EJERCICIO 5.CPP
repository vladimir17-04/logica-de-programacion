
/*EJERCICIO 5:realizar un diagrama de flujo que permita calcular el area de un trapecio*/

#include <iostream>
#include <cmath>
using namespace std;
int main() 
{   int b,v,h;
    double area;
    cin>>b>>v>>h;
    area=((b+v)*h)/2;
    cout<<"EL AREA DEL TRAPECIO ES: "<<area<<endl;

    return 0;



}