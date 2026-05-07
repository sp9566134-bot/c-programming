#include<iostream>
using namespace std;
int main(){
    int num1,num2;
    cout<<"Enter 1st number:";
    cin>>num1;
    cout<<"Enter 2nd number:";
    cin>>num2;
    if(num1>num2){
        cout<<"Is greater then"<<num1<<endl;
    }else if(num2>num1){
        cout<<"Is greater then"<<num2<<endl;
    }else{
         cout<<"both are equal";
    }

    return 0;

}
