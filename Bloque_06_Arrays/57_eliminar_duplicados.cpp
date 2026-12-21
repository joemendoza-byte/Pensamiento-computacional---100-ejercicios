#include<iostream>
using namespace std;
int main(){
    int n,arr[100],nuevo[100],m=0,existe;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        existe=0;
        for(int j=0;j<m;j++){
            if(arr[i]==nuevo[j]){
                existe=1;
            }
        }
        if(existe==0){
            nuevo[m]=arr[i];
            m++;
        }
    }
    for(int i=0;i<m;i++){
        cout<<nuevo[i]<<endl;
    }
    return 0;
}
