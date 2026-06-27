#include<iostream>
#include<vector>
using namespace std;
size_t search(vector<int>);

int main(){
    vector<int>arr{1,2,3,4,3,2,1};
    cout<<"Peak Element : " <<search(arr);
}

size_t search(vector<int> arr){
    size_t st=0,end=arr.size()-1;
   while(st<end){
       size_t mid=st+(end-st)/2;
       if(mid==0){return 0;}
       if(arr[mid]>arr[mid+1] &&  arr[mid]>arr[mid-1]){
           return mid;}
       if(arr[mid]<arr[mid-1]){
           end=mid-1;
       }
       if(arr[mid]<arr[mid+1]){
           st=mid+1;
       }
   }
   return -1;
}

        //    efficient

// size_t search(const vector<int>& arr) {
//     size_t st = 0;
//     size_t end = arr.size() - 1;

//     // The search space narrows until st and end point to the exact same element
//     while (st < end) {
//         size_t mid = st + (end - st) / 2;

//         // Simply check if we are on an uphill or downhill slope
//         if (arr[mid] < arr[mid + 1]) {
//             st = mid + 1; // Uphill slope: Peak is to the right
//         } else {
//             end = mid;    // Downhill slope: mid could be the peak, or it's left
//         }
//     }

//     // st and end have converged perfectly on the peak. No -1 fallback needed!
//     return st;
    