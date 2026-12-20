#include<iostream>
using namespace std;
int main(){
    float compra,desc,total;
    cin>>compra;
    if(compra<100){
        desc=compra*0.05;
    }else if(compra<500){
        desc=compra*0.10;
    }else{
        desc=compra*0.15;
    }
    total=compra-desc;
    cout<<"descuento="<<desc<<endl;
    cout<<"total="<<total;
    return 0;
}
