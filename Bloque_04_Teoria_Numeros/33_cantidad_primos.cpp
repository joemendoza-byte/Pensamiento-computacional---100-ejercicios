#include<iostream>
using namespace std;
int main(){
    int n,cont,primos=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        cont=0;
        for(int j=1;j<=i;j++){
            if(i%j==0){
                cont++;
            }
        }
        if(cont==2){
            primos++;
        }
    }
    cout<<"primos="<<primos;
    return 0;
}
