#include<iostream>
using namespace std;
int main(){
    int m,n,p,A[50][50],B[50][50],C[50][50],suma;
    cin>>m>>n>>p;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>A[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<p;j++){
            cin>>B[i][j];
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<p;j++){
            suma=0;
            for(int k=0;k<n;k++){
                suma=suma+A[i][k]*B[k][j];
            }
            C[i][j]=suma;
            cout<<C[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
