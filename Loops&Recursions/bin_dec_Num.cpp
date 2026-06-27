#include<iostream>
#include<cmath>
using namespace std;
int dec_to_bin(int n){
    int bin=0;
    int b;
    int power_of_10=1;
    for(int i=0;n>0;i++){
        b=n%2;
        n/=2;
        bin+=b*power_of_10;
        power_of_10*=10;
       //cout<<bin;
    }
    return bin;
}
int bin_to_dec(int n){
    int rem=0;
    int dec=0;
    int power_of_2=1;
    while(n>0){
        rem=n%10;
        n/=10;
        dec+=rem*power_of_2;
        power_of_2*=2;
    }
    return dec;
}

int main(){

    int n=5;
    int binary=dec_to_bin(n);
    cout<<"binary : "<<binary<<endl;
    int decimal=bin_to_dec(binary);
    cout<<"decimal : "<<decimal<<endl;
    return 0;

}