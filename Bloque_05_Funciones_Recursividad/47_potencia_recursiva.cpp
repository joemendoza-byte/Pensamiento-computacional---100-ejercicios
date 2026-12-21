#include<iostream>
using namespace std;
int potencia(int base,int exp){
    if(exp==0){
        return 1;
    }else{
        return base*potencia(base,exp-1);
    }
}
int main(){
    int base,exp;
    cin>>base>>exp;
    cout<<"potencia="<<potencia(base,exp);
    return 0;
}
