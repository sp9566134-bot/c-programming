#include<iostream>
using namespace std;
struct time{
   int h;
   int m;
   int s;
};
int main(){
struct time a,b,c;
   int x=0;//carry for secand
   int y=0;//carry for mintues

}
cout<<"enter value of a(h m s)";
cin>>a.h>>a.m>>a.s;

cout<<"enter value of b(h,m,s)";
cin>>b.h>>b.m>>b.s;

//add secand
if(a.s+b.s>=60){
    c.s=a.s+b.s-60;
    x=1;
    }else{
    c.s=a.s+b.s;
    }
    //add mintues
    if(a.m+b.m+x>=60){
        c.m=a.m+b.m+x -60;
    }else{
      c.m=a.m+b.m+x;
    }
    //add hours
    if(a.h+b.h+y<=24){
        c.h=a.h+b.h+y;
    }else{
       c.h=a.h+b.h+y;
    }
    cout<<c.h<<c.m<<c.s;
