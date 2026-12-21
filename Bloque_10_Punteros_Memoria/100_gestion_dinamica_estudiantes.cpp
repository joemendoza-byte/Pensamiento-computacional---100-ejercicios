#include<iostream>
using namespace std;
struct Estudiante{
    int codigo;
    char nombre[50];
    int nota;
};
int main(){
    int n;
    Estudiante *lista;
    cin>>n;
    lista=new Estudiante[n];
    for(int i=0;i<n;i++){
        cin>>lista[i].codigo>>lista[i].nombre>>lista[i].nota;
    }
    for(int i=0;i<n;i++){
        cout<<lista[i].codigo<<" "<<lista[i].nombre<<" "<<lista[i].nota<<endl;
    }
    delete[] lista;
    return 0;
}
