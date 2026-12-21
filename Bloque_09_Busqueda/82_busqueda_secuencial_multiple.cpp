#include<iostream>
using namespace std;
int main(){
    int n,arr[100],buscado;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cin>>buscado;
    for(int i=0;i<n;i++){
        if(arr[i]==buscado){
            cout<<i<<endl;
        }
    }
    return 0;
}
