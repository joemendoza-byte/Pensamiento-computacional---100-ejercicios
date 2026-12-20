#include<iostream>
using namespace std;
int main(){
    int nota;
    cin>>nota;
    if(nota<11){
        cout<<"desaprobado";
    }else if(nota<14){
        cout<<"regular";
    }else if(nota<17){
        cout<<"bueno";
    }else{
        cout<<"excelente";
    }
    return 0;
}
