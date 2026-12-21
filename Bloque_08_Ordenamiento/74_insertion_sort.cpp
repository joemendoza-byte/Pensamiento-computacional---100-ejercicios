#include<iostream>
using namespace std;
int main(){
    int n,arr[100],valor,j;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=1;i<n;i++){
        valor=arr[i];
        j=i-1;
        while(j>=0 && arr[j]>valor){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=valor;
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}
