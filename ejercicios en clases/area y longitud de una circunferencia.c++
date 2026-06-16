#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float r,area,longitud;
    float PI=3.14;
    cout<<"ingrese el valor del radio: "; cin>>r;
    area=PI*pow(r,2);
    longitud=2*PI*r;
    cout<<"el area de la circunferencia es: "<<area<<endl;
    cout<<"la longitud de la circunferencia es: "<<longitud<<endl;

return 0;
}