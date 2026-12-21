#include<iostream>
using namespace std;
int main(){
    int m,n,mat[50][50],escalar;
    cin>>m>>n;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>mat[i][j];
        }
    }
    cin>>escalar;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            mat[i][j]=mat[i][j]*escalar;
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
