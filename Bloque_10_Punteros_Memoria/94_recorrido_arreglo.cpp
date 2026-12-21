#include<iostream>
using namespace std;
int main(){
    int n,arr[100];
    int *p;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    p=arr;
    for(int i=0;i<n;i++){
        cout<<*(p+i)<<endl;
    }
    return 0;
}
