#include<iostream>
using namespace std;
int main(){
    int n,arr[100],suma=0;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        suma=suma+arr[i];
    }
    cout<<"suma="<<suma;
    return 0;
}
