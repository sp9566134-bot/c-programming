#include<iostream>
using namespace std;
int main(){
    int num1,num2,remainder;
    float quatient;

    cout<<"enter the 1st number:";
    cin>>num1;

    cout<<"enter the 2nd number:";
    cin>>num2;

    quatient=num1/num2;
    remainder=num1%num2;

    cout<<"Quatient="<<quatient;
    cout<<"\nRemainder="<<remainder;

    return 0;


}
