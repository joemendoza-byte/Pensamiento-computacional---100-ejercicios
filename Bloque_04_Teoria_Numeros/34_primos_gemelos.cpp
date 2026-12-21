#include<iostream>
using namespace std;
int main(){
    int n,cont1,cont2;
    cin>>n;
    for(int i=2;i<=n-2;i++){
        cont1=0;
        for(int j=1;j<=i;j++){
            if(i%j==0){
                cont1++;
            }
        }
        cont2=0;
        for(int k=1;k<=i+2;k++){
            if((i+2)%k==0){
                cont2++;
            }
        }
        if(cont1==2 && cont2==2){
            cout<<i<<" y "<<i+2<<endl;
        }
    }
    return 0;
}
