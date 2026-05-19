#include <iostream>
using namespace std;
int main (){
    int abc,x,y,z,suma;
    cin>>abc;
    x=abc%10;
    y=(abc/10)%10;
    z=(abc/100)%10;
    suma=x+y+z;
    cout<<"la suma es: "<<suma<<endl;


return 0;
}