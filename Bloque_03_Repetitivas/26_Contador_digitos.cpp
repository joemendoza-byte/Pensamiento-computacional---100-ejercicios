#include<iostream>
using namespace std;
int main(){
    int n,cont=0;
    cin>>n;
    while(n>0){
        cont++;
        n=n/10;
    }
    cout<<"digitos="<<cont;
    return 0;
}
