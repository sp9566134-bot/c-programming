#include<iostream>
using namespace std;
int main(){
   int m,c,p,total;
   float per;
   int i;
   cout<<"enter marks for math:";
   cin>>m;
   cout<<"enter marks for chemistry:";
   cin>>c;
   cout<<"enter marks for physics:";
   cin>>p;

    total=(m+c+p);
    per=(total/3);
    cout<<"total="<<total<<"persent="<<per;



}
