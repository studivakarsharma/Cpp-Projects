#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

int m;
int min_index;
void selection_sort(vector<int>&arr){
    
   
    for(size_t i=0;i<arr.size();i++){
        m=INT_MAX;
        min_index=(int)i;
        for(size_t j=i;j<arr.size();j++){
            m=min(m,arr[j]);
            if(m==arr[j]){min_index=(int)j;}
        }
        swap(arr[i],arr[(size_t)min_index]);
    }
     


}

int main(){
    vector<int>arr{4,1,5,2,3};

selection_sort(arr);

for(int i : arr){
    cout <<i<<" ";
}

    return 0;
}