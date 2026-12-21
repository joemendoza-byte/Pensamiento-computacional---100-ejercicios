#include<iostream>
using namespace std;
int main(){
    int n,arr[100],mayor,menor;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    mayor=arr[0];
    menor=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>mayor){
            mayor=arr[i];
        }
        if(arr[i]<menor){
            menor=arr[i];
        }
    }
    cout<<"mayor="<<mayor<<endl;
    cout<<"menor="<<menor;
    return 0;
}
