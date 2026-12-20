#include <iostream>
using namespace std;
int main() {
  int dividendo, divisor, cociente, residuo;
  cin>>dividendo>>divisor;
  cociente=dividendo/divisor;
  residuo=dividendo%divisor;
  cout<<"Cociente: "<<cociente<<endl<<"Residuo: "<<residuo;
  return 0;
  }

