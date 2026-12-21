#include<iostream>
using namespace std;
void invertir(char cadena[],int ini,int fin){
    char aux;
    if(ini<fin){
        aux=cadena[ini];
        cadena[ini]=cadena[fin];
        cadena[fin]=aux;
        invertir(cadena,ini+1,fin-1);
    }
}
int main(){
    char cadena[100];
    int largo=0;
    cin>>cadena;
    while(cadena[largo]!='\0'){
        largo++;
    }
    invertir(cadena,0,largo-1);
    cout<<cadena;
    return 0;
}
