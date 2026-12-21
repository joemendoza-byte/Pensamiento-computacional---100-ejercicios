#include<iostream>
using namespace std;
int sumar(int a,int b){
    return a+b;
}
int main(){
    int a,b;
    cin>>a>>b;
    cout<<"suma="<<sumar(a,b);
    return 0;
}
