#include<iostream>
using namespace std;
int main(){
   int a,b,LHS,RHS;
   cout<<"Enter the element a:";
   cin>>a;
   cout<<"Enter the element b:";
    cin>>b;
   LHS=(a+b)*(a+b);
   cout<<"left hand side:"<<LHS;
   RHS=a*a+2*a*b+b*b;
   cout<<"Right hand side:"<<RHS;


}
