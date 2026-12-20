#include<iostream>
using namespace std;
int main(){
    int a,b,op;
    cin>>a>>b>>op;
    switch(op){
        case 1: cout<<"suma="<<a+b; break;
        case 2: cout<<"resta="<<a-b; break;
        case 3: cout<<"multiplicacion="<<a*b; break;
        case 4:
            if(b!=0){
                cout<<"division="<<a/b;
            }else{
                cout<<"No se puede dividir entre cero";
            }
            break;
        default: cout<<"Opcion invalida";
    }
    return 0;
}

