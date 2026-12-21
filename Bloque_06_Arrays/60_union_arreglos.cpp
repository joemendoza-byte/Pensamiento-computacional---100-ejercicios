#include<iostream>
using namespace std;
int main(){
    int n,m,arrA[100],arrB[100],unionArr[200],tam=0,existe;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arrA[i];
    }
    cin>>m;
    for(int i=0;i<m;i++){
        cin>>arrB[i];
    }
    for(int i=0;i<n;i++){
        existe=0;
        for(int j=0;j<tam;j++){
            if(arrA[i]==unionArr[j]){
                existe=1;
            }
        }
        if(existe==0){
            unionArr[tam]=arrA[i];
            tam++;
        }
    }
    for(int i=0;i<m;i++){
        existe=0;
        for(int j=0;j<tam;j++){
            if(arrB[i]==unionArr[j]){
                existe=1;
            }
        }
        if(existe==0){
            unionArr[tam]=arrB[i];
            tam++;
        }
    }
    for(int i=0;i<tam;i++){
        cout<<unionArr[i]<<endl;
    }
    return 0;
}
