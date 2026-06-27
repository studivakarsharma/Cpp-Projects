#include <vector>
#include <iostream>
using namespace std;

bool isValid(vector<int>& arr, int mid, int student) {
    int pages = 0;
    int st = 1;

    for(size_t i = 0; i < arr.size(); i++) {

        if(arr[i] > mid)
            return false;

        if(pages + arr[i] <= mid) {
            pages += arr[i];
        }
        else {
            st++;
            pages = arr[i];

            if(st > student)
                return false;
        }
    }

    return true;
}

int main() {
    vector<int> arr{2,1,3,4};
    int student = 2;

    int st = 0;
    int end = 0;

    for(int x : arr) {
        end += x;
    }

    int ans = end;

    while(st <= end) {
        int mid = st + (end - st) / 2;

        if(isValid(arr, mid, student)) {
            ans = mid;
            end = mid - 1;
        }
        else {
            st = mid + 1;
        }
    }

    cout << "Book allotted: " << ans;

    return 0;
}