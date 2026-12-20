#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    if(a+b>c && a+c>b && b+c>a){
        if(a==b && b==c){
            cout<<"equilatero";
        }else if(a==b || a==c || b==c){
            cout<<"isosceles";
        }else{
            cout<<"escaleno";
        }
    }else{
        cout<<"no es un triangulo valido";
    }
    return 0;
}
