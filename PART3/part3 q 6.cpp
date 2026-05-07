#include<iostream>
using namespace std;
int main(){
   int n;
   int cout=0;


   cin>>n;
   while(n!=0){
    n/=10;
    cout++;
   }
   cout<<"number of digit"<<endl;
   return 0;
}
