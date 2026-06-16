#include <iostream>
using namespace std;
int main (){
    int i,j,k,n;
    cout<<"digite la cantidad de numeros (N): "; cin>>n;
    for(i=1;i<=n;i++){
        for(k=1;k<=3;k++){
            cout<<(5*i+2*k-6)<<",";    
        }

        for(j=1;j<=1;j++){
            cout<<0<<",";
        }
        
    }
return 0;
}