#include<iostream>
using namespace std;
int main(){
    int n,mat[50][50],esSimetrica=1;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>mat[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(mat[i][j]!=mat[j][i]){
                esSimetrica=0;
            }
        }
    }
    if(esSimetrica==1){
        cout<<"simetrica";
    }else{
        cout<<"no simetrica";
    }
    return 0;
}
