/*PROBELMA 7: dado un numero natural de cuatro cifras,diseñe un algoritmo que
forme un numero con la cifra de los millares y la cifra de la de las unidades,
en ese orden.*/


#include <iostream>
using namespace std;
int main (){
    int abcd,x,y,z;
    cin>>abcd;
    x=(abcd/1000)%10;
    y=(abcd%10);
    z=x*10+y;
    cout<<"EL NUMERO FORAMADO ES: "<<z<<endl;

return 0;
}