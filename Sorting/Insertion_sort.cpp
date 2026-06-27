#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

void Insertion_sort(vector<int>&vec){
    for(int i=1;i<vec.size();i++){
        int curr=vec[i];
        int j=i-1;
        while(j>=0 && vec[j]>curr){
               vec[j+1]=vec[j];
               j--;
        }
        vec[j+1]=curr;
        }
    
}

int main(){
vector<int> arr{4,1,5,2,3};
Insertion_sort(arr);
for(int i: arr){cout<<i<<"\t";}

return 0;
}