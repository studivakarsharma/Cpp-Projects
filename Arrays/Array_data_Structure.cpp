#include<iostream>
#include<climits>
using namespace std;
//use for INT_MAX,INT_MIN 

void array_pointer(int arr[],int);

void max_min(int arr[],int);
//*imp*
int Linear_search(int arr[],int);

void reverse_array_TWO_POINTER_APPROACH(int arr[],int);
int main(){
    int marks[]={12,23,34,5,234,8,4,45,56,67,45};
        int sz=sizeof(marks)/sizeof(int);
    max_min(marks,sz);

    cout<<endl<<INT_MAX<<endl<<INT_MIN;//Largest Possible integer

    cout<<"\nBefore : \n";
    for(int i=0;i<sz;i++){
        cout<<marks[i]<<" ";
    }
    array_pointer(marks,sz);
    cout<<"\nAfter : \n";
    for(int i=0;i<sz;i++){
        cout<<marks[i]<<" ";
    }

    int Target=Linear_search(marks,sz);
    if(Target!=-1){
        cout<<"\n INDEX : "<<Target;
    }
    else{
        cout<<"\nTarget not found \n";
    }
    
    cout<<endl;
    
    reverse_array_TWO_POINTER_APPROACH(marks,sz);
    for(int i=0;i<sz;i++){
        cout<<marks[i]<<" ";
    }


}
//      climits or int infinity
// if we want to check a number is small then first it is compared to largest that is infinty
//that is INT_MAX
// vice-versa to check largest compared to smallest that is - infinity
// that is INT_MIN
void max_min(int arr[],int sz){
   // int arr[]={12,23,34,45,23,23,45,234,45,342};
    int small=arr[0];
    int large=arr[0];
    for(int i=0;i<sz;i++){
        if(small>arr[i]){
            small=arr[i];
        }

        //                        min(small,arr[i]);
    }
    for(int i=0;i<sz;i++){
        if (large<arr[i]){
            large=arr[i];
        }
    }

cout<<"Largest : "<<large<<endl;
cout<<"Smallest : "<<small<<endl;
}

void array_pointer(int arr[],int sz){
    for(int i=0;i<sz;i++){
        arr[i]=2*arr[i];
    }
}
/* array as arguement 
when array is passed through function as an arguement 
rather than passing value it implicitly shares pointer of it 
and since array are contagious it access every element of it

and the orignal array (by reference) is shared rather than copy (by value)
*/

int Linear_search(int arr[],int sz){

    int T;
    cout<<"\nEnter Target : ";
    cin>>T;
    for(int i=0;i<sz;i++){
        if(T==arr[i]){
            return i;

        }
    }
    return -1;
}

/*Two Pointer Approach 

Operation on both 
first element  and last element of array simulataneusly
and further inc fist's index and dec. last's index
till first<last 

*/

void reverse_array_TWO_POINTER_APPROACH(int arr[],int sz){
    int y=sz-1;
    int x=0;
    while(x<y){
        swap(arr[x],arr[y]);
        y--;
        x++;
        //cout<<" "<<temp<<" ";
    }
}
