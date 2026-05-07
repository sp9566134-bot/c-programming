#include<iostream>
using namespace std;
int main(){
   char op;
   int num1,num2;
   cout<<"enter the 1st number:";
   cin>>num1;
   cout<<"enter operator(+,-,*,/):";
   cin>>op;
   cout<<"enter the 2nd number:";
   cin>>num2;

   switch(op){
  case '+':
    cout<<num1<<"+"<<num2<<"="<<num1+num2;
    break;
  case '-':
    cout<<num1<<"-"<<num2<<"="<<num1-num2;
    break;
  case '*':
    cout<<num1<<"*"<<num2<<"="<<num1*num2;
  case '/':
    if(num2!=0){
        cout<<num1<<"/"<<num2<<"="<<num1/num2;
    }
    else{
        cout<<"not divisible";
    }
    break;
  default:
    cout<<"invalid operator"<<endl;
   }

}
