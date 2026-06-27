#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

void lexicographical(vector<int>&arr){
    int pivot=-1;
    for(size_t i=arr.size()-2;i>=0;i--){
        if(arr[i]<arr[i+1]){
            pivot=i;
            break;
        }
    }
    if (pivot == -1) {
    reverse(arr.begin(), arr.end());
    return;
}
    int ind = -1;
    for(int i = arr.size() - 1; i > pivot; i--) {
    if(arr[i] > arr[pivot]) {
        ind = i;
        break;
    }
}
    swap(arr[pivot],arr[ind]);
    reverse(arr.begin()+pivot+1,arr.end());

}


int main(){
    vector<int> arr{1,2,3,6,5,4};
//next_permutation(arr.begin(),arr.end());

    //
    lexicographical(arr);;
    for(int i: arr){
        cout<<i;
    }
}