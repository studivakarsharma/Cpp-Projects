#include<iostream>
using namespace std;
void sum_N(int n){
    int sum=0;
for(int i=0;i<=n;i++){
    sum+=i;
}
cout<<"Sum of number : " <<sum<<endl;
} 
int Fact_N(int n){
    int fact=1;
    for(int i=0;i<=n;i++){
        if(i>0){
            fact*=i;
        }
    }
    return fact;
}
void sum_dig(int n){
    int sum=0 ,rem=0;
    for(n;n>0;n/=10){
        rem=n%10;
        sum+=rem;
    }
    cout<<"Sum of digit : "<<sum<<endl;;
}
int prime(int n){
    bool check=true;
    if(n<2){return 1;}
    for(int i=2;i<=(n/2);i++){
        if(n%i==0){check=false;}
    }
    if (check==true){return n;}
    else{return 1;}
    
}
void prime_list(int n){
    if(n>=2){
        for(int i=2;i<=n;i++){
            int a=prime(i);
            if(a!=1){cout<<a<<" ";
        }
    }
}
    else{cout<<"no prime"<<endl;}
}
void combination(int n,int r){
  int fact_n=Fact_N(n);
  int fact_r=Fact_N(r);
  int fact_nr=Fact_N(n-r);
  int combination = fact_n/(fact_r*fact_nr);
  cout<<"Combination = "<<combination<<endl;
}
// void fibionacci(int n){
//     if(n>=1){cout<<"o , 1 ";}
//     else if(n==0){cout<<" 0 ";}
//     if(n>1){
//         int c,a=1,b=1;
//         for(c=1;b<=n;c){
//             cout<<", "<<b<<" ";
//             a=b;b=a+b;
// 
//         }
//     }
// }


int main(){
    sum_N(10);

    cout<<"Factorial : "<<Fact_N(5)<<endl;

    sum_dig(145);

    combination(5,3);

    int c=prime(9);
    if(c<=1){cout<<"no Prime"<<endl;}
    else cout<<"prime"<<endl;

    prime_list(20);

    // fibionacci(10);
    return 0;
}