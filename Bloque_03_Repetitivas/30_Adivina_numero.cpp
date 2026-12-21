#include<iostream>
#include<cstdlib>
using namespace std;
int main(){
    int secreto,intento;
    secreto=rand()%100+1;
    do{
        cin>>intento;
        if(intento>secreto){
            cout<<"menor"<<endl;
        }else if(intento<secreto){
            cout<<"mayor"<<endl;
        }else{ // aquí intento == secreto
            cout<<"adivinaste"<<endl;
        }
    }while(intento!=secreto);
    return 0;
}
