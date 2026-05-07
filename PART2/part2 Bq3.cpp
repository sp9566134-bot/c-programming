#include <iostream>
using namespace std;
int main(){
   int num1,num2,num3;
   cout<<"enter the three number:";
   cin>>num1>>num2>>num3;

   if(num1>=num2){
    if(num1>=num3)
        cout<<"1st number is largest:"<<num1;

   }


   else{
    if(num2>=num1)
        cout<<"2nd number is largest:"<<num2;
        else
            cout<<"3rd number is largest"<<num3;

   }
   return 0;
}
