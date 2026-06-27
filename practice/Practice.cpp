#include<iostream>
#include<vector>
using namespace std;

int Linear_Search(vector<int> &arr){
    int Target;
    cout<<"Enter Target : ";
    cin>>Target;
    int count=0;
    for(int i : arr){
        if (i==Target){
            return count; 
        }else {count++;}
    
    }
    return 0;
}

void Reverse_Array(vector<int> &arr){
    size_t y=arr.size()-1;
    size_t  x=0;
    while(x<y){
        swap(arr.at(x),arr.at(y));
        x++;
        y--;
    }
}

int main(){
    vector<int> arr{1,2,3,4,5,6,7,8,9};
    int Index= Linear_Search(arr);
    cout<<"Target at "<<Index<<endl;
    Reverse_Array(arr);
    for(int x : arr){cout<<x<<" ";}
    return 0;
}