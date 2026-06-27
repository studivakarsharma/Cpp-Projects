#include<iostream>
#include<vector>
using namespace std;
vector<int> getarray(){
    vector<int> arr{1,2,3,4,5,6,7,8};
    return arr;
}

int Single_Number(vector<int>& arr){
    int XOR=0;
    for(int val : arr){
        XOR^=val;
    }
    return XOR;
    /* Properties of XOR\
       let int n=10;
       then n^n=0
            n^0=n
            0^0/1^1=0
            0^1=1
    */
}

/*        Static vs Dynamic Array
   
normal array like   int arr[10]   or int arr[]{12,23,34};
     assign their memory at compile time so their size are unchangeble
     and Saves their memory in "Stack"  but,
vector like vector<int> vec;
     are dynamic arrays which assigns their meory at run/execution time so it's size 
     is changable and saves their memory in " Heap ".     

*/

/*            Three types of Vector declaration
    1. vector<int> vec;                  ---> it creates a vector with null size 
    1. vector<int> vec={1,2,3,4}         ---> it creates a vector which contain 1,2,3,4 as elements
    2. vector<int> vec(3,0);             ---> it creates a array of size 3 with 0 in each elements
    
*/ 

/*           Vector operations 
 
let vector<int> vec{1,2,3};
S.no.       function          output      Description
1.          vec.size();         3         to get it size
2.          vec.push_back(10);  ---       append value at the end of array
3.          vec.pop_back();     ---       removes last value from array
4.          vec.front();        1         provide value at first element
5.          vec.back();         10        provide value at last element
6.          vec.at(0);          1         provides value at index

** if through push_back() value exceeds the size of vector than a new vector with 
double the size of previous one created in memory and stores all previous and new elements 

*/

int main(){
    

    vector<int> vec{1,2,3,4,5,6,7,8,9};
    vector<char> ch{'A','B','C','D'};
    for(int val : vec){
        cout<<"num : "<<val<<endl;
    }

    cout<<"size : "<<vec.size()<<endl;
    vec.push_back(10);
    cout<<"Push_back(10)"<<endl;
    cout<<"size before pop_back : "<<vec.size()<<endl;
    vec.pop_back();
    cout<<"size after pop_back : "<<vec.size()<<endl;
    cout<<"at 1st & last index "<<vec.front()<<" , "<<vec.back()<<endl;
    cout<<"at 0th index : "<<vec.at(0);

    vector<int> sz;
    sz.push_back(0);
    sz.push_back(1);
    sz.push_back(2);
    cout<<"\nsize     : "<<vec.size();
    cout<<"\ncapacity doubles size when array sizes is full like size 9 array accept 10th value ";
    cout<<"\ncapacity : "<<vec.capacity()<<endl;

    vector<int> arr{1,2,1};
    cout<<"Unique number in aray : "<<Single_Number(arr)<<endl;
    vector <int> receiver = getarray();
    for(int i : receiver){
        cout<<i<<" ";
    }
    return 0;
}
