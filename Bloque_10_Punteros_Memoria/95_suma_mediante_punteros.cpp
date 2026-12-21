#include<iostream>
using namespace std;
int main(){
    int n,arr[100],suma=0;
    int *p;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    p=arr;
    for(int i=0;i<n;i++){
        suma=suma+*(p+i);
    }
    cout<<"suma="<<suma;
    return 0;
}
