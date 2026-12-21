#include<iostream>
using namespace std;
int main(){
    int a,b,x,y,aux,mcd,mcm;
    cin>>a>>b;
    x=a;
    y=b;
    while(y!=0){
        aux=y;
        y=x%y;
        x=aux;
    }
    mcd=x;
    mcm=(a*b)/mcd;
    cout<<"mcm="<<mcm;
    return 0;
}
