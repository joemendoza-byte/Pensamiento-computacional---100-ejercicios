#include<iostream>
using namespace std;
int main(){
    int n,original[100],arr[100],aux,comp;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>original[i];
    }
    for(int i=0;i<n;i++){
        arr[i]=original[i];
    }
    comp=0;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            comp++;
            if(arr[j]>arr[j+1]){
                aux=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=aux;
            }
        }
    }
    cout<<"bubble sort="<<comp<<endl;
    for(int i=0;i<n;i++){
        arr[i]=original[i];
    }
    comp=0;
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            comp++;
            if(arr[j]<arr[i]){
                aux=arr[i];
                arr[i]=arr[j];
                arr[j]=aux;
            }
        }
    }
    cout<<"selection sort="<<comp<<endl;
    for(int i=0;i<n;i++){
        arr[i]=original[i];
    }
    comp=0;
    for(int i=1;i<n;i++){
        aux=arr[i];
        int j=i-1;
        while(j>=0 && arr[j]>aux){
            comp++;
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=aux;
    }
    cout<<"insertion sort="<<comp;
    return 0;
}
