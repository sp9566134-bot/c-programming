#include<iostream>
using namespace std;
int main(){
    float marks;

    cout<<"Enter the student marks:";
    cin>>marks;

    if(marks >= 80 && marks <=100){
        cout<<"grade :A+";

    }else if(marks >= 60 && marks < 80){
        cout<<"grade:A";

    }else if (marks >=40 &&  marks < 60){
        cout<<"grade:B";

    }else if(marks >=25 && marks < 40){
            cout<<"grade:C";

    }else if(marks >= 0 && marks < 25 ){
            cout<<"Fail";

    }else{
            cout<<"invalid marks";

            }
            return 0;
}
