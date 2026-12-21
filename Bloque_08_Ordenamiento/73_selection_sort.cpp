#include<iostream>
using namespace std;
int main(){
    int n,arr[100],menor,pos,aux;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n-1;i++){
        menor=arr[i];
        pos=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<menor){
                menor=arr[j];
                pos=j;
            }
        }
        aux=arr[i];
        arr[i]=arr[pos];
        arr[pos]=aux;
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}
