#include<iostream>
#include<vector>

using namespace std;
 
 void Merge(vector<int>&one,vector<int>&two){
    
    size_t n=two.size();
    size_t m=one.size()-n;
    
    size_t i=m-1;
    size_t j=n-1;
    size_t k=one.size()-1;
    
    while(int(i)>=0 && int(j)>=0){
        if(one[i]>two[j]){
            one[k--]=one[i--];
            i--;
        }else{
            one[k--]=two[j--];
        }
    }
    while(int(j)>=0){
        one[k--]=two[j--];
    }
    
 }
 
 int main(){
     
     vector<int>one{1,2,3,0,0,0};
     vector<int>two{2,5,6};
     
     Merge(one,two);
     for(int i :one ){
         cout<<i<<"\t";
     }
 }