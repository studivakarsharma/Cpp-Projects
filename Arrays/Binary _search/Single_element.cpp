#include<iostream>
#include<vector>
using namespace std;

int opt(vector<int>& arr); // Passed by reference to avoid copying overhead

int main(){
    vector<int> arr{1, 1, 2, 3, 3, 4, 4, 8, 8};
    cout << "Unique element index: " << opt(arr) << endl;
    return 0;
}

int opt(vector<int>& arr){
    size_t n = arr.size();
    
    // 1. Handle edge cases immediately to make the main loop safe
    if (n == 1) return 0;
    if (arr[0] != arr[1]) return 0;
    if (arr[n-1] != arr[n-2]) return (int)n-1;
    
    // 2. Safely set boundaries to index 1 and n-2
    size_t st = 1, end = n - 2;
    size_t mid;
    
    // Changed condition to st <= end to ensure we don't drop out too early
    while(st <= end){ 
        mid = st + (end - st) / 2; 
        
        // This check is now 100% safe from out-of-bounds exceptions
        if(arr[mid] != arr[mid-1] && arr[mid] != arr[mid+1]){
            return (int)mid;
        }
        
        // 3. Your corrected index logic
        if(mid % 2 == 0){
            if(arr[mid] == arr[mid-1]){ 
                end = mid - 2; 
            }
            if(arr[mid] == arr[mid+1]){ 
                st = mid + 2; 
            }
        } else {
            if(arr[mid] == arr[mid-1]){ 
                st = mid + 1; 
            }
            if(arr[mid] == arr[mid+1]){ 
                end = mid - 1; 
            }
        }
    }
    return -1;
}