#include<iostream>

using namespace std;
int main(){
   int basic,HRA,DA,Other,gross;
   cout<<"Enter basic salary:";
   cin>>basic;
   cout<<"Enter house rent allowances:";
   cin>>HRA;
   cout<<"Enter dearness allowances:";
   cin>>DA;
   cout<<"Enter other allowances:";
   cin>>Other;

   gross=basic+HRA+DA+Other;
   cout<<"gross salary="<<gross;


}
