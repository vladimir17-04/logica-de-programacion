#include <iostream>
using namespace std;
int main(){
    int edad;
    cin>>edad;
    string mensaje =(edad>=18)?"es mayor de edad": "no es mayor de edad";
    cout<< mensaje<< endl;

return 0;
}