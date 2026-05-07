#include<iostream>
using namespace std;

    int main(){
        int month;
        printf("enter a month:");
        scanf("%d",&month);
        switch(month){
     case 1:
        cout<<" Junuary 31 Days\n";
        break;
     case 2:
        cout<<"Febuaury 28 Days\n";
        break;
     case 3:
        cout<<" March 31 Days\n";
        break;
     case 4:
        cout<<" April 30 Days\n";
        break;
     case 5:
        cout<<"May 31 Days\n";
        break;
     case 6:
        cout<<"June 30 Days\n";
        break;
     case 7:
        cout<<"July 31 Days\n";
        break;
     case 8:
        cout<<"August 31 Days\n";
        break;
     case 9:
        cout<<"September 30 Days\n";
        break;
     case 10:
        cout<<"October 31 Days\n";
        break;
     case 11:
        cout<<"Novmber 30 Days\n";
        break;
     case 12:
        cout<<"December 31 Days\n";
     default:
        cout<<"Invalid month number";



        }




}
