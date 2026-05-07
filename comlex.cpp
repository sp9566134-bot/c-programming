#include<iostream>
using namespace std;

struct complex{

      int real,imag;
      complex input(){
         complex c;
         cin>>real>>imag;
         return c;
      }
      complex add(complex c1,complex c2){
           complex sum;
           sum.real = c1.real+c2.real;
           sum.imag = c1.imag+c2.imag;
           return sum;
      }
      complex display(complex c){
          if(c.imag>=0){
         cout<<c.real<<"+"<<c.imag<<"i";
        } else{
            cout<<real<<imag<<"i";
         }


}
};
int main(){
    complex c1,c2,sum;

    cout<<"enter 1st complex number:";
    c1.input();

    cout<<"enter 2nd complex number:";
    c2.input();
    sum = c1.add(c1,c2);
    cout<<"sum =";
    sum.display(sum);

    return 0;

}
