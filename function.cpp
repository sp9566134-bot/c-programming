#include<iostream>
using namespace std;

void fun(int x){
     x = x*2;
     cout<<"inside"<< x<<endl;
}
int main(){
    int n = 5;
    fun(n);
    cout<<"outside"<<n<<endl;
    return 0;
}
