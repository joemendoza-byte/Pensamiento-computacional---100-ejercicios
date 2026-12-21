#include<iostream>
using namespace std;
void merge(int arr[],int ini,int medio,int fin){
    int temp[100],i=ini,j=medio+1,k=ini;
    while(i<=medio && j<=fin){
        if(arr[i]<=arr[j]){
            temp[k]=arr[i];
            i++;
        }else{
            temp[k]=arr[j];
            j++;
        }
        k++;
    }
    while(i<=medio){
        temp[k]=arr[i];
        i++;
        k++;
    }
    while(j<=fin){
        temp[k]=arr[j];
        j++;
        k++;
    }
    for(int x=ini;x<=fin;x++){
        arr[x]=temp[x];
    }
}
void mergeSort(int arr[],int ini,int fin){
    int medio;
    if(ini<fin){
        medio=(ini+fin)/2;
        mergeSort(arr,ini,medio);
        mergeSort(arr,medio+1,fin);
        merge(arr,ini,medio,fin);
    }
}
int main(){
    int n,arr[100];
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    mergeSort(arr,0,n-1);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}
