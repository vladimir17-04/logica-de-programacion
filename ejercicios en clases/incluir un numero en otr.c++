#include<iostream>
using namespace std;
int main (){
    int abcd,x,y,z,m,agregar,nuevo;
    cin>>abcd;
    x=(abcd/1000);
    y=(abcd/100)%10;
    z=(abcd/10)%10;
    m=abcd%10;
    agregar=(y+z)%10;
    nuevo=(x*10000+y*1000+z*100+agregar*10+m);
    cout<<"el resultado es: "<<nuevo<<endl;
return 0;
}