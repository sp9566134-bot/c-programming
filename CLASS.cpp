
#include<iostream>
using namespace std;

class complex{

public:
      int real,imag;
      void input(){

         cin>>real>>imag;
      }
      void add(complex c1,complex c2){

           real = c1.real+c2.real;
           imag = c1.imag+c2.imag;

      }
      void display(){

         cout<<real<<"+"<<imag<<"i";



}
};
int main(){
    complex c1,c2,sum;

    cout<<"enter 1st complex number:";
    c1.input();

    cout<<"enter 2nd complex number:";
    c2.input();
    sum .add(c1,c2);
    cout<<"sum =";
    sum.display();

    return 0;

}
