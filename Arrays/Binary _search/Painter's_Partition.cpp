#include<iostream>
#include<vector>
#include<numeric>
#include<algorithm>
using namespace std;

bool isValid(vector<int>&arr,int mid,int painters){
    int pt=1;
    int painted=0;
    for(size_t i=0;i<arr.size();i++){
        if(arr[i]>mid){
            return false;
        }
        if(painted+arr[i]<=mid){
            painted+=arr[i];
        }else{
            painted=arr[i];
            pt++;
        }
        if(pt>painters){return false;}
    }
    return true;

}

int main(){
    vector<int>len{40,30,10,20};
    int painters = 2;

    int st=*max_element(len.begin(),len.end());
    int end=accumulate(len.begin(),len.end(),0);
    int time=st;
    while(st<=end){
        int mid=st+(end-st)/2;
        if(isValid(len,mid,painters)){
            end=mid-1;
            time=mid;
        }else{
            st=mid+1;
        }
    }

    cout<<"Answer : "<<time;

    return 0;
}