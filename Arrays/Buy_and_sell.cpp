#include<iostream>
#include<vector>
#include<climits>
using namespace std;
double Binary_Exponentiation(double,int);
int buy_sale(vector<int>);
int main(){
    int exp=5;
    int base = 2;
    vector<int> arr{7,1,5,3,6,4};
    cout<<"Binary Exponantiation : "<<Binary_Exponentiation(base,exp)<<endl;
    cout<<"Maximum profit : "<<buy_sale(arr)<<endl;
    return 0;
}

 /*     from converting binary decimal to its binary form
    log_2 8 asks: "How many times do I have to chop 8 in half to reach 1?"
             n(decimal)  ===   (log n+1)binary 
        ex.   8   ==   1000    ==   4 digit 
              log2 + 1  ==  3+1 ==  4 digit
               
              so we apply loop on exponent's binary no. and take log_2 n from it to 
              make it O(log_2 n) instead of O(n)

              like 3^5,
              101==3,,,   | log_2 5| +1 == 2+1 = 3

              and after conv. in binary 
              101
              4,2,1===    3^4 * 3^2 * 3^1
              by ignoring 0 binary
              it is  3^4*3^1;
              that is 3^(4+1)=3^5
              
              
              */

double Binary_Exponentiation(double x,int n){
     long bin=n;
     double ans=1;
     while(bin>0){
        if( bin %2==1){
            ans*=x;
        }
        x*=x;
        bin/=2;
     }
     return ans;
   
}
int buy_sale(vector<int> arr){
    int minimum=INT_MAX;
    int maximum=0;
    size_t sz=arr.size();
    for(size_t i=0;i<sz;i++){
        minimum=min(minimum,arr[i]);
        maximum=max(maximum,(arr[i]-minimum));
    }
    return maximum;
}