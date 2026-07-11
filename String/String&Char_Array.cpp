#include<iostream>
#include<cstring>
#include<string>
using namespace std;

int main(){
    char str[]={'a','b','c','\0'};
    cin.getline(str,100,'.');
    cout<<str<<endl;

    string SS;
    getline(cin,SS);
    return 0;
}