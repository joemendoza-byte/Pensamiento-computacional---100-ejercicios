#include<iostream>
using namespace std;
int main(){
    int a,b,sumaA=0,sumaB=0;
    cin>>a>>b;
    for(int i=1;i<a;i++){
        if(a%i==0){
            sumaA=sumaA+i;
        }
    }
    for(int j=1;j<b;j++){
        if(b%j==0){
            sumaB=sumaB+j;
        }
    }
    if(sumaA==b && sumaB==a){
        cout<<"amigos";
    }else{
        cout<<"no amigos";
    }
    return 0;
}
