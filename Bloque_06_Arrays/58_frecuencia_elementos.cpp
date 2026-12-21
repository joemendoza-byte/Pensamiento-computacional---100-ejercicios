#include<iostream>
using namespace std;
int main(){
    int n,arr[100],cont;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        cont=0;
        for(int j=0;j<n;j++){
            if(arr[i]==arr[j]){
                cont++;
            }
        }
        cout<<arr[i]<<" aparece "<<cont<<" veces"<<endl;
    }
    return 0;
}
