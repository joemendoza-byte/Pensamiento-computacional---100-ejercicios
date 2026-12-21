#include<iostream>
using namespace std;
void intercambiar(int *a,int *b){
    int aux;
    aux=*a;
    *a=*b;
    *b=aux;
}
int main(){
    int x,y;
    cin>>x>>y;
    intercambiar(&x,&y);
    cout<<"x="<<x<<endl;
    cout<<"y="<<y;
    return 0;
}
