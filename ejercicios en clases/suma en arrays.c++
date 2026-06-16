#include <iostream>
using namespace std;

int main (){
    int n=5;
    int A[n]={10,20,30,40,50};
    int i,suma=0;
    float promedio=0;
    for (i=0;i<n;i++){
        suma = suma + A[i];
    }
    promedio = suma / n;
    cout<< "la suma es: "<<suma<<endl;
    cout<< "el promedio es: "<<promedio<<endl;


return 0;
}