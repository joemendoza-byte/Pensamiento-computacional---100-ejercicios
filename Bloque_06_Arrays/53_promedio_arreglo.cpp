#include<iostream>
using namespace std;
int main(){
    int n,arr[100],suma=0;
    float prom;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        suma=suma+arr[i];
    }
    prom=(float)suma/n;
    cout<<"promedio="<<prom;
    return 0;
}
