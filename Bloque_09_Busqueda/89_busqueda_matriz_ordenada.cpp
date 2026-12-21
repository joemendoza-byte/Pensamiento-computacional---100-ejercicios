#include<iostream>
using namespace std;
int main(){
    int m,n,mat[50][50],buscado,fil,pos=-1;
    cin>>m>>n;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>mat[i][j];
        }
    }
    cin>>buscado;
    fil=0;
    int col=n-1;
    while(fil<m && col>=0){
        if(mat[fil][col]==buscado){
            pos=fil;
            fil=m+1;
        }else if(mat[fil][col]>buscado){
            col--;
        }else{
            fil++;
        }
    }
    if(pos!=-1){
        cout<<"encontrado en fila "<<pos;
    }else{
        cout<<"no encontrado";
    }
    return 0;
}
