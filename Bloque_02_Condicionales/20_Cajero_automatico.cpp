#include<iostream>
using namespace std;
int main(){
    float saldo,retiro;
    cin>>saldo>>retiro;
    if(retiro<=0){
        cout<<"monto invalido";
    }else if(retiro<=saldo){
        saldo=saldo-retiro;
        cout<<"retirado="<<retiro<<endl;
        cout<<"saldo restante="<<saldo;
    }else{
        cout<<"saldo insuficiente";
    }
    return 0;
}
