#include<iostream>
using namespace std;
int esPar(int n){
    if(n%2==0){
        return 1;
    }else{
        return 0;
    }
}
int main(){
    int n;
    cin>>n;
    if(esPar(n)==1){
        cout<<"par";
    }else{
        cout<<"impar";
    }
    return 0;
}
