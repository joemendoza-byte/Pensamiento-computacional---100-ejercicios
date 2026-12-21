#include<iostream>
using namespace std;
int main(){
    int n,arr[100],salto,aux,j;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    salto=n/2;
    while(salto>0){
        for(int i=salto;i<n;i++){
            aux=arr[i];
            j=i;
            while(j>=salto && arr[j-salto]>aux){
                arr[j]=arr[j-salto];
                j=j-salto;
            }
            arr[j]=aux;
        }
        salto=salto/2;
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}
