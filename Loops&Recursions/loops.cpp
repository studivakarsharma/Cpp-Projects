#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number :";
    cin>>n;
    bool check=true;
    if((n==1)||(n==0)){check=false;}
    int i=2;
    while(i<=n/2){
        
       if(n%i==0){check=false;}
       i++;
    }
    if(check==1||n==2){
        cout<<"its prime";
    }else{
        cout<<"it non-prime";
    }
    return 0;
}
