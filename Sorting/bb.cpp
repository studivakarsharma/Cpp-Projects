#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

void selection_sort(vector<int>&arr){
    for(size_t i=0;i<arr.size();i++){
        size_t min_ind=i;
        int min_num=INT_MAX;

        for(size_t j=i;j<arr.size();j++){
            min_num=min(min_num,arr[j]);
            if(min_num==arr[j]){min_ind=j;}
        }
        swap(arr[i],arr[min_ind]);
    }
}

int main(){

    vector<int>arr{2,3,5,1,6};
    for(int i : arr){
        cout<<i<<endl;

    }
    return 0;
}