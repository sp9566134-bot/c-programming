#include <iostream>
using namespace std;
int main(){
    char ch;

    cout<<"Enter a character:";
    cin>>ch;

    if(ch == 'a'||ch =='e'||ch == 'i'||ch == 'o'||ch =='u')
{

    cout<<"Is a vowel";
}else{
    cout<<"Is a consonant";
}
return 0;
}
