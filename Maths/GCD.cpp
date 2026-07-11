#include<iostream>
#include<algorithm>

using namespace std;
int GCD(int N,int M){
    int ans=1;
    for(int i=0;i<=min(N,M);i++){
        if(N%i==0 && M%i==0){
            ans=i;
        }
    }
    return ans;
}

int main(){
    cout<<"Greatest common divisior : "<<GCD(8,9);
    return 0;
}
