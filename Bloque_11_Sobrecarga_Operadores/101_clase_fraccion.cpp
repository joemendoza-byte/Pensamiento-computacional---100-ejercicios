#include<iostream>
using namespace std;
class Fraction{
public:
    int numerador, denomindor;
    Fraction(int n, int d){
        numerador = n;
        denominador = d;
    }
    Fraction operator+(const Fraction& f) const{
        return Fraction(numerador*f.denominador + f.numerador*denominador,
                        denominador*f.denominador);
    }
    Fraction operator-(const Fraction& f) const{
        return Fraction(numerador*f.denominador - f.numerador*denominador,
                        denominador*f.denominador);
    }
    Fraction operator/(const Fraction& f) const{
        return Fraction(numerador*f.denominador,
                        denominador*f.numerador);
    }
};
int main(){
    int n1,d1,n2,d2;
    cin>>n1>>d1>>n2>>d2;
    if(d1==0 || d2==0){
        cout<<"El denominador no puede ser cero";
        return 0;
    }
    Fraction f1(n1,d1);
    Fraction f2(n2,d2);
    Fraction suma = f1 + f2;
    Fraction resta = f1 - f2;
    cout<<"suma="<<suma.numerador<<"/"<<suma.denominador<<endl;
    cout<<"resta="<<resta.numerador<<"/"<<resta.denominador<<endl;
    if(n2==0){
        cout<<"No se puede dividir entre cero";
    }else{
        Fraction division = f1 / f2;
        cout<<"division="<<division.numerador<<"/"<<division.denominador;
    }
    return 0;
}
