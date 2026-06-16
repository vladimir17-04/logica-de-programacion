#include <iostream>
using namespace std;
int main(){
    int i,j,k,n=5;
    int a=n;
    for(i=1;i<=n;i++){
        for(j=1;j<=a;j++){
            cout<<j<<",";
        }
        for(k=a;k>=1;k--){
        cout<<k<<",";
        }
        a=a-1;
    }
    
return 0;
}