#include<iostream>
using namespace std;
int main(){
    int n,mat[50][50],esIdentidad=1;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>mat[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==j && mat[i][j]!=1){
                esIdentidad=0;
            }
            if(i!=j && mat[i][j]!=0){
                esIdentidad=0;
            }
        }
    }
    if(esIdentidad==1){
        cout<<"es identidad";
    }else{
        cout<<"no es identidad";
    }
    return 0;
}
