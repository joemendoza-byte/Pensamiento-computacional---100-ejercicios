#include<iostream>
#include<stdexcept>
using namespace std;
int main(){
    double a,b;
    char op;
    cin>>a>>b>>op;
    try{
        if(op!='+' && op!='-' && op!='*' && op!='/'){
            throw runtime_error("Operacion invalida");
        }
        if(op=='/' && b==0){
            throw runtime_error("No se puede dividir entre cero");
        }
        if(op=='+'){
            cout<<"resultado="<<a+b;
        }else if(op=='-'){
            cout<<"resultado="<<a-b;
        }else if(op=='*'){
            cout<<"resultado="<<a*b;
        }else{
            cout<<"resultado="<<a/b;
        }
    }
    catch(const runtime_error& e){
        cout<<"Error: "<<e.what();
    }
    return 0;
}
