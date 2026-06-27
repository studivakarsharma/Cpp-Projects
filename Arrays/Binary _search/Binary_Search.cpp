#include<iostream>
#include<vector>
using namespace std;
int bin_Search(vector<int>,int);
int recursion(vector<int>,int target,int st,int end);
int main(){
    vector<int>arr{1,2,3,4,5,6,7};
    int target=5;
    // int mid=bin_Search(arr,target);
    // cout<<mid;

cout<<recursion(arr,target,0,int(arr.size())-1);
}
int bin_Search(vector<int>arr,int target){
    size_t left=0;
    size_t right=arr.size()-1;
    size_t mid=0;
    while(left<right){
        mid =(left+right)/2;
        if(arr[mid]==target){return int(mid);}
        else if(arr[mid]>target){
            right=mid;
        }
        else if(arr[mid]<target){
            left=mid;
        }
    }
return -1;
}

int recursion(vector<int>arr,int T,int st, int end){
   if (st<=end){
    size_t mid=size_t(st+((end-st)/2));
    if(arr[mid]<T){
        return recursion(arr,T,int(mid)+1,end);
    }
    if(arr[mid]>T){
        return recursion(arr,T,st,int(mid)-1);
    }
    if(arr[mid]==T){
        return int(mid);
    }
}
    return -1;
}