#include<iostream>
using namespace std;
int main(){
    int n,arr[100],nuevo,pos;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cin>>nuevo;
    pos=n;
    for(int i=0;i<n;i++){
        if(nuevo<arr[i]){
            pos=i;
            i=n;
        }
    }
    for(int i=n;i>pos;i--){
        arr[i]=arr[i-1];
    }
    arr[pos]=nuevo;
    for(int i=0;i<=n;i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}
