#include<iostream>
using namespace std;
int busquedaBinaria(int arr[],int ini,int fin,int buscado){
    int medio;
    if(ini>fin){
        return -1;
    }
    medio=(ini+fin)/2;
    if(arr[medio]==buscado){
        return medio;
    }else if(arr[medio]<buscado){
        return busquedaBinaria(arr,medio+1,fin,buscado);
    }else{
        return busquedaBinaria(arr,ini,medio-1,buscado);
    }
}
int main(){
    int n,arr[100],buscado,pos;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cin>>buscado;
    pos=busquedaBinaria(arr,0,n-1,buscado);
    if(pos!=-1){
        cout<<"posicion="<<pos;
    }else{
        cout<<"no encontrado";
    }
    return 0;
}
