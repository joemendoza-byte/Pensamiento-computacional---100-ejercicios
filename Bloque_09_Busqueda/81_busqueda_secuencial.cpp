#include<iostream>
using namespace std;
int main(){
    int n,arr[100],buscado,pos=-1;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cin>>buscado;
    for(int i=0;i<n;i++){
        if(arr[i]==buscado){
            pos=i;
        }
    }
    if(pos!=-1){
        cout<<"posicion="<<pos;
    }else{
        cout<<"no encontrado";
    }
    return 0;
}
