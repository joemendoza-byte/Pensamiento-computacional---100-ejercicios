#include<iostream>
using namespace std;
void quickSort(int arr[],int ini,int fin){
    int pivote=arr[fin],i=ini,j=fin,aux;
    while(i<j){
        while(i<j && arr[i]<pivote){
            i++;
        }
        while(i<j && arr[j]>=pivote){
            j--;
        }
        if(i<j){
            aux=arr[i];
            arr[i]=arr[j];
            arr[j]=aux;
        }
    }
    if(pivote<arr[i]){
        arr[fin]=arr[i];
        arr[i]=pivote;
    }
    if(ini<i-1){
        quickSort(arr,ini,i-1);
    }
    if(i+1<fin){
        quickSort(arr,i+1,fin);
    }
}
int main(){
    int n,arr[100];
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    quickSort(arr,0,n-1);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}
