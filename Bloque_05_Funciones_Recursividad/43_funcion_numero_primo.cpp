#include<iostream>
using namespace std;
int esPrimo(int n){
    int cont=0;
    for(int i=1;i<=n;i++){
        if(n%i==0){
            cont++;
        }
    }
    if(cont==2){
        return 1;
    }else{
        return 0;
    }
}
int main(){
    int n;
    cin>>n;
    if(esPrimo(n)==1){
        cout<<"primo";
    }else{
        cout<<"no primo";
    }
    return 0;
}
