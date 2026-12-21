#include<iostream>
using namespace std;
int main(){
    int n;
    int *arr;
    cin>>n;
    arr=new int[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }
    delete[] arr;
    return 0;
}
