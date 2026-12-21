#include<iostream>
using namespace std;
int main(){
    int n,cont=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        if(n%i==0){
            cont++;
        }
    }
    if(cont==2){
        cout<<"primo";
    }else{
        cout<<"no primo";
    }
    return 0;
}
