#include<iostream>
using namespace std;
int main(){
    int n,original,aux,digitos=0,suma=0,pot;
    cin>>n;
    original=n;
    aux=n;
    while(aux>0){
        digitos++;
        aux=aux/10;
    }
    aux=n;
    while(aux>0){
        pot=1;
        for(int i=1;i<=digitos;i++){
            pot=pot*(aux%10);
        }
        suma=suma+pot;
        aux=aux/10;
    }
    if(suma==original){
        cout<<"Armstrong";
    }else{
        cout<<"no Armstrong";
    }
    return 0;
}
