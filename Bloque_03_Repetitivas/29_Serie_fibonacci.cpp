#include<iostream>
using namespace std;
int main(){
    int n,a=0,b=1,sig;
    cin>>n;
    for(int i=1;i<=n;i++){
        cout<<a<<endl;
        sig=a+b;
        a=b;
        b=sig;
    }
    return 0;
}
