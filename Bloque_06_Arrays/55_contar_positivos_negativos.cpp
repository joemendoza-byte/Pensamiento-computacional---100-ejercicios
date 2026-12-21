#include<iostream>
using namespace std;
int main(){
    int n,arr[100],pos=0,neg=0,ceros=0;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        if(arr[i]>0){
            pos++;
        }else if(arr[i]<0){
            neg++;
        }else{
            ceros++;
        }
    }
    cout<<"positivos="<<pos<<endl;
    cout<<"negativos="<<neg<<endl;
    cout<<"ceros="<<ceros;
    return 0;
}
