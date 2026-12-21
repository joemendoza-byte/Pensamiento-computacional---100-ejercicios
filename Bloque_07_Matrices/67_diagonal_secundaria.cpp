#include<iostream>
using namespace std;
int main(){
    int n,mat[50][50],suma=0;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>mat[i][j];
        }
    }
    for(int i=0;i<n;i++){
        suma=suma+mat[i][n-1-i];
    }
    cout<<"suma="<<suma;
    return 0;
}
