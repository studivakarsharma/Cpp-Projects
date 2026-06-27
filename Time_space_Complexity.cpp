#include<iostream>
#include<cmath>
#include<vector>
using namespace std;

/*   Time complexity   O(n)==big O Notation

it check worst case complexity (upper bound)
    
there are other notations like 
O(n) == big O(n)   Worst case scenerio,
Θ    ==(Theta)     average scenerio, 
Ω    ==(omega)     best scenerio

    let suppose we run a loop function of Binary search 
    for(int i=0;i<x;i++){
    if(arr[i]==Target){
    return i;}
    }
    return -1;}

    it checks from 1st array element to last and runs opperation proptional to the input(loop (x)) 
    then at worst possibility,
    NO.of input == no. of time loop operation
    means either target is at last element or does't exist
     so ,
     f(y) = x, means x= input , y= no. of time a operation runs
     
     then , f(n)=n , then at worst input==no.of times loops runs
        this is ,    O(n) 

     */


     /*  Time - Example  
================================================================================
                       TIME COMPLEXITY MASTERCLASS
                      Linear Search vs Binary Search
================================================================================

1. THE SCALE TEST: Why O(n) and O(n/2) are the exact same complexity level.
Even though 'with_time' does half the loops of 'without_time', they both 
grow at the exact same rate when the data gets huge. Binary Search O(log n), 
however, fundamentally changes the rules of the game.

+------------------+--------------------+--------------------+--------------------+
| Array Size (n)   | without_time       | with_time          | Binary Search      |
|                  | (O(n) - n loops)   | (O(n) - n/2 loops) | (O(log n) loops)   |
+------------------+--------------------+--------------------+--------------------+
| 10               | 10 loops           | 5 loops            | ~3 loops           |
| 10,000           | 10,000 loops       | 5,000 loops        | ~14 loops          |
| 10,000,000       | 10,000,000 loops   | 5,000,000 loops    | ~24 loops          |
+------------------+--------------------+--------------------+--------------------+


2. THE COMPLEXITY GRAPH
Notice how O(n) shoots straight up like a rocket as data increases, regardless 
of whether we cut the loop count in half. O(log n) flattens out, meaning it takes 
almost zero extra effort to search millions of extra items!

Time (Operations)
  ^
  |                                      O(n) [Linear - without_time & with_time]
  |                                     /
  |                                   /
  |                                 /
  |                               /
  |                             /
  |                           /
  |                         /
  |                       /
  |                     /
  |                   /  
  |                 /
  |               /
  |             /
  |           /       
  |         /                O(log n) [Logarithmic - Binary Search]
  |       /          . . . . . . . . . . . . . . . . . . . . . . . . . . 
  |     /    . ' 
  |   /  .
  | /.
  +-------------------------------------------------> Data Size (n)


3. ALGORITHM REQUIREMENTS:
- without_time (Linear Search): Works on ANY array (sorted or unsorted).
- with_time (Two-Pointer): Works on ANY array, slightly optimized linearly.
- binarySearch (Logarithmic): Array MUST be sorted first, or it fails completely.
================================================================================





// 1. Standard O(n) Linear Search
int without_time(const vector<int>& arr, int target) {
    int sz = arr.size();
    for (int i = 0; i < sz; i++) {
        if (target == arr[i]) {
            return i;
        }
    }
    return -1;
}

// 2. Optimized O(n) Two-Pointer Search
int with_time(const vector<int>& arr, int target) {
    int left = 0;
    int right = static_cast<int>(arr.size()) - 1; // Safely point to the last element
    
    while (left <= right) {
        if (arr[left] == target) {
            return left;
        }
        if (arr[right] == target) {
            return right;
        }
        left++;
        right--;
    }
    return -1;
}

// 3. O(log n) Binary Search
int binarySearch(const vector<int>& arr, int target) {
    int left = 0;
    int right = static_cast<int>(arr.size()) - 1;

    while (left <= right) {
        // Safe middle calculation to prevent integer overflow on huge arrays
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            return mid; 
        }
        
        // If target is smaller than mid, discard the right half
        if (arr[mid] > target) {
            right = mid - 1;
        }
        // If target is larger than mid, discard the left half
        else {
            left = mid + 1;
        }
    }
    return -1; 
}

int main() {
    // Note: Array is sorted so Binary Search can work properly!
    vector<int> arr{10, 23, 35, 47, 59, 70, 81, 95};
    int Target = 70;
    
    cout << "--- Search Algorithm Comparisons ---" << endl;
    cout << "Target Value: " << Target << endl;
    cout << "without_time (O(n)) Index  : " << without_time(arr, Target) << endl;
    cout << "with_time    (O(n)) Index  : " << with_time(arr, Target) << endl;
    cout << "binarySearch (O(log n)) Index : " << binarySearch(arr, Target) << endl;

    return 0;
}
*/


/*   Space Complexity   O(n)
         
here the space(memory) is not reffered the memory taken by input but the auxilary(output) memory
int his function,
int function( int a){
int c= a*a+2*a+1;
return c;
}

here memory is c which is constant that is not dependent on the data type of input (array,vector,int ,float) 
and it remains constant

*/

/* FActorial     Recurrence relation  vs recursion tree

int factorial(int n){
if(n==0){
return 1;}
return n*factorial(n-1);
}
in this code mathmatical calculation for time complexity will be :
  through dry running   /(refers to cut)
  function run       operation in it
  f(n)            ==    k* /f(n-1)/ 1.          ------   here k includes all operations other than factorial(n-1) 
 /f(n-1)/1.       ==    k* /f(n-2)/ 2.
  /f(n-2)/2.      ==    k* /f(n-3)/ 3.
  /f(n-3)/3.      ==    k* /:/ 
    /:/           ==    k* /:/  
    /:/           ==    k* /:/
  /f(1)/          ==    k* f(0)
   
  so in left side and right side:
  f(n)   ==   n*k + k
  in time complexity constant (k) will be ignored
  so ,  tc  ==   O(n)
  
    */

int main(){

   // let calculate a equation
  int n=5;
  int eq= n*n+(2*n)+10;
  // it time compleity is constant so 
  //       O(K)  that is O(1)

  cout<<eq;
}


