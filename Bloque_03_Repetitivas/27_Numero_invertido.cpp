#include<iostream>
using namespace std;
int main(){
    int n,invertido=0;
    cin>>n;
    while(n>0){
        invertido=(invertido*10)+(n%10);
        n=n/10;
    }
    cout<<"invertido="<<invertido;
    return 0;
}
