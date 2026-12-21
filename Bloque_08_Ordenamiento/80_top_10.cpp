#include<iostream>
using namespace std;
int main(){
    int n,notas[100],aux;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>notas[i];
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(notas[j]<notas[j+1]){
                aux=notas[j];
                notas[j]=notas[j+1];
                notas[j+1]=aux;
            }
        }
    }
    for(int i=0;i<10 && i<n;i++){
        cout<<notas[i]<<endl;
    }
    return 0;
}
