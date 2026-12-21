#include<iostream>
using namespace std;
int main(){
    int m,n,mat[50][50],buscado,fil=-1,col=-1;
    cin>>m>>n;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>mat[i][j];
        }
    }
    cin>>buscado;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(mat[i][j]==buscado && fil==-1){
                fil=i;
                col=j;
            }
        }
    }
    if(fil!=-1){
        cout<<"fila="<<fil<<" columna="<<col;
    }else{
        cout<<"no encontrado";
    }
    return 0;
}
