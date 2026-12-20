#include<iostream>
using namespace std;
int main(){
  int a,b,sum,rest,multi,div;
   cin>>a>>b;
  sum=a+b;
  rest=a-b;
  multi=a*b;

cout<<"suma="<<sum<<endl;
cout<<"resta="<<rest<<endl;
cout<<"multiplicacion="<<multi<<endl;
if(b!=0){
    div=a/b;
    cout<<"division="<<div;
  }else{
    cout<<"No se puede dividir entre cero";
  }
return 0;
}
