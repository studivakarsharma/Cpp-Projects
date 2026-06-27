#include<iostream>
#include<climits>
#include<vector>
#include<algorithm>
using namespace std;

int Brute(vector<int>);
int Two_Pointer(vector<int>);
int main(){
    vector<int> arr{1,8,6,2,5,4,8,3,7};
    cout<<"Maximum size : "<<Brute(arr)<<endl;
    cout<<"Maximum size : "<<Two_Pointer(arr)<<endl;
    return 0;
}
int Brute(vector<int> arr){
   size_t sz=arr.size();
   int vol=0;
   int h,w;
   for(size_t i=0;i<sz;i++){
    for(size_t j=i+1;j<sz;j++){
        w =j-i;
        h= min(arr[i],arr[j]);
        vol=max(vol,w*h);
        
    }
}
    return vol;
   }

int Two_Pointer(vector<int> arr){
    int mult=0;
    int w,h;
    size_t i=0,j=arr.size()-1;
    while(i<j){
        w=(j-i);
        h=min(arr[i],arr[j]);
        mult=max(mult,w*h);
        if(arr[i]<arr[j]){
            i++;
        }else{
            j--;
        }
    }
    return mult;
}