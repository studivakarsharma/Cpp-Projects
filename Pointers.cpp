#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
 
void swapper(char*arr,int size);
int main(){
char arr[]{'h','e','l','l','o'};
int size=sizeof(arr)/sizeof(char);
swapper(arr,size);
for(char a: arr){
    cout<<a;
}
}

void swapper(char*arr,int size){
    int left=0;
    int right=size-1;
    while(left<right){
        swap(arr[left++],arr[right--]);
    
    }
    
}