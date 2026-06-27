#include<iostream>
#include<vector>
using namespace std;

int search(vector<int>,int);

int main(){
vector<int>arr{3,4,5,6,7,0,1,2};
cout<<search(arr,0);
return 0;}

int search(vector<int>arr,int T){

    int st=0,end=arr.size()-1;
    int mid=st+((end-st)/2);
    while(st<=end){
        mid=st+((end-st)/2);
        if(arr[mid]==T){
        return mid;
        } 
        if(arr[st]<=arr[mid]){//left sorted
            if((arr[st]<=T)&&(arr[mid]>=T)){
                end=mid-1;
            }else{
                  st=mid+1;
                  }
        }else{
            if((arr[st]>=T)&&(arr[end]<=T)){
               st=mid+1;
            }else{
                end=mid-1;
                  }
        }      
    }
return -1;
}