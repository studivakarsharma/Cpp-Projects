#include<iostream>
#include<vector>
using namespace std;

vector<int> Brute(vector<int>);
vector<int> Two_Pointer(vector<int>);
vector<int> Optimal(vector<int>);
int main(){
    vector<int> arr{1,2,3,4};

    cout<<"Through brute force :\n";
    for( int a : Brute(arr)){
        cout<<a<<" ";
    }
    cout<<"\nThrough Two pointer :\n";
    for(int a : Two_Pointer(arr)){
        cout<< a<<" ";
    }
    return 0;
}

vector<int> Brute(vector<int> arr){
    vector<int> res;
   
    for(size_t i=0;i<arr.size();i++){
         int mult=1;
        for(size_t j=0;j<arr.size();j++){
            if(i==j){
                continue;
            }
            mult*=arr[j];
            
        }
        res.push_back(mult);
    }
    return res;
}

vector<int> Two_Pointer(vector<int> arr){
    size_t n=arr.size();
    vector<int> prefix(n,1);
    vector<int> suffix(n,1);
    vector<int>res(n,1);
    for(size_t i=1;i<n;i++){
       
    prefix[i]=prefix[i-1]*arr[i-1];}
    
    for(size_t i=n-2;i>=0;i--){
       
       suffix[i]= suffix[i+1]*arr[i+1];}
    
    for(size_t i=0;i<n;i++){
        res[i]=prefix[i]*suffix[i];
    }
    return res;
}

vector<int>Optimal(vector<int>vec){
    int n=vec.size();
    vector<int>Prefix(n,1);
    for(int i=1;i<n;i++){
        Prefix[i]=Prefix[i-1]*vec[i-1];
    }
    int Suffix=1;
    for(int i=n-1;i>=0;i--){
        Prefix[i]*=Suffix;
        Suffix*=vec[i];
    }
    return Prefix;
}

// class Solution {
// public:
//     vector<int> productExceptSelf(vector<int>& nums) {
//         int mult=1;
//         vector<int>ans(nums.size(),1);
//         for(int i=0;i<nums.size();i++){
//             mult*=nums[i];
//         }
//         for(int i=0;i<nums.size();i++){
//             if(nums[i]==0){nums=mult;continue;}
//             nums[i]=mult/nums[i];
//         }
//         return nums;
//     }
// };
