#include <iostream>
using namespace std;
int main (){
    bool a,b,c,resultado;
    a=10;
    b=12;
    c=13;
    

    resultado= ((a>b)or(a<c))and((a=c)or(a>=b));
    cout<<"el resultado es: "<<boolalpha<<resultado;

return 0;
}