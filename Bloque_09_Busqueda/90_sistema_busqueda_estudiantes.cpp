#include<iostream>
using namespace std;
int main(){
    int n,codigo[100],nota[100],codigoBus;
    char nombre[100][50];
    int pos=-1;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>codigo[i]>>nombre[i]>>nota[i];
    }
    cin>>codigoBus;
    for(int i=0;i<n;i++){
        if(codigo[i]==codigoBus){
            pos=i;
        }
    }
    if(pos!=-1){
        cout<<codigo[pos]<<" "<<nombre[pos]<<" "<<nota[pos];
    }else{
        cout<<"no encontrado";
    }
    return 0;
}
