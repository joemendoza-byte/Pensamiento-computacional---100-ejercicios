#include<iostream>
using namespace std;
int main(){
    int n,nuevo;
    int *arr;
    int *arrNuevo;
    cin>>n;
    arr=new int[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cin>>nuevo;
    arrNuevo=new int[nuevo];
    for(int i=0;i<n && i<nuevo;i++){
        arrNuevo[i]=arr[i];
    }
    for(int i=n;i<nuevo;i++){
        cin>>arrNuevo[i];
    }
    delete[] arr;
    arr=arrNuevo;
    for(int i=0;i<nuevo;i++){
        cout<<arr[i]<<endl;
    }
    delete[] arr;
    return 0;
}
