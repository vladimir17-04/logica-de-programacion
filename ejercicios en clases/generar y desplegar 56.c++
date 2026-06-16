#include <iostream>
using namespace std;
int main(){
    int i,j,k,n;
    cout<<"Ingrese la cantidad de terminos: ";
    cin>>n;
    for(i=1;i<=n;i++){
        for(j=1;j<=1;j++){
            cout << 0 << ",";
        }
        for(k=1; k<=i; k++){
            cout<<(i*(i-1))/2+k<<",";
        }
    }
return 0;
}