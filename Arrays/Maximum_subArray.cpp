#include<iostream>
#include<climits>
#include<algorithm>
using namespace std;
int Maximum(int arr[],int size);
int KADANs_Algorithm(int arr[],int sz);
int main(){
    int arr[]{1,2,3,4,5};
    int n=5;
     
     for(int st=0;st<n;st++){
        for(int end=st;end<n;end++){ 
            for(int check=st;check<=end;check++){
                cout<<arr[check];
            }
            cout<<" ";
        }
        cout<<endl;
     }
int x=sizeof(arr)/sizeof(int);
   cout<<"maximum : "<< Maximum(arr,x)<<endl;
   cout<<"Maximum (KADAN's ALGORITHM ) : "<<KADANs_Algorithm(arr,x)<<endl;
return 0;
}

int Maximum(int arr[], int size) {


    int maxim = INT_MIN;

    for (int st = 0; st < size; st++) {

        int currsum = 0;

        for (int end = st; end < size; end++) {

            currsum += arr[end];
            maxim = max(maxim, currsum);
        }
    }

    return maxim;
}

int KADANs_Algorithm(int arr[],int sz){
    int currsum=0;
    int maximum=INT_MIN;
    for(int i=0;i<sz;i++){
        currsum+=arr[i];
        maximum=max(currsum,maximum);
        if(currsum<0){currsum=0;}
    }
    return maximum;
}

