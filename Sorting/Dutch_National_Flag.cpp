#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

void  Brute(vector<int>&arr){
    for(size_t i=0;i<arr.size();i++){
        int minim=INT_MAX;
        size_t min_ind=i;
        for(size_t j=i;j<arr.size();j++){
            minim=min(minim,arr[j]);
            if(minim==arr[j]){min_ind=j;}
        }
        swap(arr[i],arr[min_ind]);
    }
}

void Optimal(vector<int>&arr){
    int isZero=0,isOne=0,isTwo=0;
    for(int i: arr){
        if(i==0){isZero++;}
        if(i==1){isOne++;}
        if(i==2){isTwo++;}
    }

    // for(size_t i=0;i<arr.size();i++){
    //     if(i<=isZero-1){arr[i]=0;}
    //     else if(i<arr.size()-isTwo){arr[i]=1;}
    //     else{arr[i]=2;}
    // }

    size_t ind=0;
    while(isZero--){arr[ind++]=0;}
    while(isOne--){arr[ind++]=1;}
    while(isTwo--){arr[ind++]=2;}
}

void mine(vector<int>&arr){
    vector<int>Zero{};
    vector<int>One{};
    vector<int>Two{};

    for(int i : arr){
        if(i==0){Zero.push_back(0);}
        else if(i==1){One.push_back(1);}
        else{Two.push_back(2);}
    }

    vector<int>result{};
    result.insert(result.end(),Zero.begin(),Zero.end());
    result.insert(result.end(),One.begin(),One.end());
    result.insert(result.end(),Two.begin(),Two.end());

    arr=result;
}

void Dutch_National_Flag(vector<int>&arr){
    size_t mid=0;
    size_t high=arr.size()-1;
    size_t low=0;
    while(mid<=high){
        if(arr[mid]==0){swap(arr[mid],arr[low]);
        low++;
        mid++;
        }
        else if(arr[mid]==2){swap(arr[mid],arr[high]);
        high--;
        }
        else{mid++;}     
    
}
}
int main(){
    vector<int>arr{1,2,1,0,1,2,1,0,0,2};
    Dutch_National_Flag(arr);
    for(int i:arr){
        cout<<i<<"\t";
    }
}