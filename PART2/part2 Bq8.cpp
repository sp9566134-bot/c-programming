#include<iostream>
using namespace std;
int main(){
 float ang1,ang2,ang3;

 cout<<"Enter the three side of tringle:";
 cin>>ang1>>ang2>>ang3;

 if(ang1+ang2+ang3 && ang1+ang3 > ang2 && ang2+ang3 >ang1){
    if(ang1==ang2){
        if(ang2 == ang3){
            cout<<"Triangle is Equilateral";
        }else{
          cout<<"Triangle is Isosceles";
        }
    }else{
       if(ang1 == ang3 || ang2 == ang3){
        cout<<"triangle is Isosceles";
       }else{
        cout<<"triangle is Scalene";
       }
    }
 }else{
   cout<<"Invalid Triangle";
 }
 return 0;
}
