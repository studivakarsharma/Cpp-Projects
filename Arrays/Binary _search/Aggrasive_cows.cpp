#include<iostream>
#include<vector>
#include<algorithm>

using namespace std; 

bool isPossible(vector<int>&stalls,int cows, int mid);

int main(){

    vector<int>stalls{1,2,8,4,9};
    sort(stalls.begin(),stalls.end());
    int cows=3;
    int st=1;
    int end=stalls.back()-stalls.front();
    int ans=end;
    while(st<=end){
        int mid=st+(end-st)/2;

        if(isPossible(stalls,cows,mid)){
            ans=mid;
            st=mid+1;
        }else{
            end=mid-1;
        }

    }
    cout<<"Largest minimum distance : "<<ans<<endl;

    return 0;
}

bool isPossible(vector<int>&stalls,int cows, int mid){
    int cow=1;
    int lastpos=stalls[0];
    
    for(size_t i=1;i<stalls.size();i++){
        if(stalls[i]-lastpos>=mid){
            cow++;
            lastpos=stalls[i];
        }
        if(cow==cows){
            return true;
        }
        
    }
    
    
    return  false;
}