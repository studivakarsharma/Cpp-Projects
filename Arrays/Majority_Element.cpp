#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector <int> two_pointer(vector<int>,int target);
vector <int> ME(vector<int>,int target); 

int Majority_element(vector<int> arr){
    /*
          it refers to that number in a array whose frequency is greater than half of the total frequency.
          that means there can be only one element which can be ME.
             [1,2,3,1,1]=  total 5, 
             F(1)=3>(5/2) so , ME is 1

    */
   size_t size=arr.size();
   for(size_t i=0;i<size;i++){
    size_t num=0;
    for(size_t j=0;j<size;j++){
        if (arr[i]==arr[j]){
            num++;
            //cout<<num<<endl;
           
        } 
    }
     if(num>(size/2)){return arr[i];}
   }
   return -1;
}
int Majority_El_Sorting(vector<int>arr){
    sort(arr.begin(),arr.end());

/*   with the help of sort it can be solved as 
    return arr[(arr.size()/2)];
    since majority element after sorting must cover middle element*/

    size_t sz=arr.size();
    size_t freq=0;
    int ans=arr[0];
    for(size_t i=0;i<sz;i++){
        
        if(ans==arr[i]){freq++;
        if(freq>(sz/2)){return ans;}}
        else{freq=1;}
    
    ans=arr[i];
    }
    
    return -1;
}
int main(){

    vector<int>arr{1,2,1,3,1};
    int Target=5;
    //vector<int>receiver =ME(arr,Target);
   vector<int>receiver=two_pointer(arr,Target);
    for(int x : receiver){
    cout<<x<<" ";
   }
   cout<<endl;
  int num= Majority_element(arr);
  cout<<"Majority element : "<<num<<endl;
    cout<<"majority Element (sorting) = "<<Majority_El_Sorting(arr);
}

vector<int> two_pointer(vector<int>arr,int target){
    size_t sz=arr.size();
    int i=0,j=sz-1;
    while(i<j){
        if(arr[i]+arr[j]>target){j--;}
        if(arr[i]+arr[j]<target){i++;}
        if(arr[i]+arr[j]==target){return {i,j};}
    }
    return {};
}

vector<int> ME(vector<int>arr,int target){
    vector<int>send;
    size_t sz=arr.size();
    for(size_t i=0;i<sz;i++){
        for(size_t j=i+1;j<sz;j++){
            if(arr[i]+arr[j]==target){send.push_back(i);send.push_back(j);}
        }
    }
    return send;
}