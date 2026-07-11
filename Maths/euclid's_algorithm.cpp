#include<iostream>

using namespace std;

int GCD(int M,int N){
    if (M==0){return N;}
    if(N==0){return M;}
    
    if(M==N){return M;}


    if(M>N){return GCD(M%N,N);}
    else {return GCD(M,N%M);}

       
}
int main(){
    cout<<GCD(48,18);
}
