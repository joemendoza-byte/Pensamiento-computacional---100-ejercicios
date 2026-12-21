#include<iostream>
using namespace std;
int main(){
    int a,b,cont;
    cin>>a>>b;
    for(int i=a;i<=b;i++){
        cont=0;
        for(int j=1;j<=i;j++){
            if(i%j==0){
                cont++;
            }
        }
        if(cont==2){
            cout<<i<<endl;
        }
    }
    return 0;
}
