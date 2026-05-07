#include<iostream>
using namespace std;
int main ()
{

    float unit,bill=0;

    cout<<"enter the unit consumed(kwh):";
    cin>>unit;
    if(unit <= 50){
        bill= unit*1.50;
    }
    else if(unit <= 150){
        bill =(50*1.50) + (unit -50);

    }
    else if(unit <= 250){
        bill = (50*1.50) +(100*2.50);

    }
    else {
        bill = (50 * 1.50) +( 100* 2.50)+(100*4.00)+((unit - 250)*6.00);
    }
    cout<<fixed<<setprecision(2);
    cout<<"total electricity bill:"<<bill<<"unit"<<endl;
}
