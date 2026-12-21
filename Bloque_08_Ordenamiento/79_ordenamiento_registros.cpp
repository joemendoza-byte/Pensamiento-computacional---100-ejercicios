#include<iostream>
using namespace std;
int main(){
    int n,codigo[100],nota[100],auxCod,auxNota;
    char apellido[100][50],auxApe[50];
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>codigo[i]>>apellido[i]>>nota[i];
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(apellido[j][0]>apellido[j+1][0]){
                auxCod=codigo[j];
                codigo[j]=codigo[j+1];
                codigo[j+1]=auxCod;
                auxNota=nota[j];
                nota[j]=nota[j+1];
                nota[j+1]=auxNota;
                for(int k=0;k<50;k++){
                    auxApe[k]=apellido[j][k];
                    apellido[j][k]=apellido[j+1][k];
                    apellido[j+1][k]=auxApe[k];
                }
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<codigo[i]<<" "<<apellido[i]<<" "<<nota[i]<<endl;
    }
    return 0;
}
