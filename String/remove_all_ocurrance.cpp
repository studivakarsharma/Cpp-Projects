#include<iostream>
#include<string>

using namespace std;

string remover(string s,string p){
    while(s.find(p)!= string :: npos){
        s.erase(s.find(p),p.length());
    }
    return s;
}

int main(){
    string Str = "abcdabdbcabc";
    string part ="abc";

    cout<<"Result : "<<remover(Str,part)<<endl;
return 0;
}