#include<iostream>
#include<string>
#include<sstream>
#include<algorithm>
using namespace std;

string reverser(string s){
    reverse(s.begin(),s.end());
    int left=0;
    int right=0;
    int n=s.length();
    int i=0;
    while(i<n){
        while(i<n && s[i]==' '){i++;}
        if(i==n){break;}
        while(i<n && s[i]!=' '){
            s[right++]=s[i++];
        }
        reverse(s.begin()+left,s.begin()+right);
        left=right;
        
    }
    return s.substr(1);
}
int main(){
    //  eulb si yks eht
    string str="the sky is blue";
    cout<<reverser(str);
}