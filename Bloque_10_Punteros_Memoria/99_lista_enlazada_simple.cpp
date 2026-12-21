#include<iostream>
using namespace std;
struct Nodo{
    int dato;
    Nodo *sig;
};
int main(){
    Nodo *inicio=NULL;
    Nodo *nuevo;
    int n,valor;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>valor;
        nuevo=new Nodo;
        nuevo->dato=valor;
        nuevo->sig=inicio;
        inicio=nuevo;
    }
    Nodo *aux=inicio;
    while(aux!=NULL){
        cout<<aux->dato<<endl;
        aux=aux->sig;
    }
    while(inicio!=NULL){
        aux=inicio;
        inicio=inicio->sig;
        delete aux;
    }
    return 0;
}
