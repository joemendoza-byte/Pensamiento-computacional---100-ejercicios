#include<iostream>
using namespace std;
int main(){
    int n,arr[100],buscado,ini=0,fin,medio,pos=-1;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cin>>buscado;
    fin=n-1;
    while(ini<=fin){
        medio=(ini+fin)/2;
        if(arr[medio]==buscado){
            pos=medio;
            fin=medio-1;
        }else if(arr[medio]<buscado){
            ini=medio+1;
        }else{
            fin=medio-1;
        }
    }
    if(pos!=-1){
        cout<<"primera posicion="<<pos;
    }else{
        cout<<"no encontrado";
    }
    return 0;
}
