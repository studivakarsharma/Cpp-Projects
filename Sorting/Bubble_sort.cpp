#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

/* 
 it pushes checks if one element is greater than its adjecent 
 if yes then  they swaps for single j loop bw two pairs till the loop find 
 its greatest and send it at last and restart i loop and continue j loop till array 
 last element -1 cause last element is decided and it was greatest
*/

void bubble_sort(vector<int>&arr){
        for(size_t i=0;i<arr.size();i++){
        bool isswap=false;
        for(size_t j=0;j<arr.size()-1-i;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j+1],arr[j]);
                isswap=true;
            }
        }
        if(!isswap){
            return;
        }
    }
}

int main(){
    vector<int>arr{4,1,5,2,3};

bubble_sort(arr);

for(int i : arr){
    cout <<i<<" ";
}

    return 0;
}