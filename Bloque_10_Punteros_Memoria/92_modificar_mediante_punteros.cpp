#include<iostream>
using namespace std;
void modificar(int *p){
    *p=*p+10;
}
int main(){
    int x=5;
    modificar(&x);
    cout<<"valor="<<x;
    return 0;
}
