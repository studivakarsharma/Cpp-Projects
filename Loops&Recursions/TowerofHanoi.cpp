#include<iostream>

using namespace std;
void TowerofHanoi(int disks,char source,char helper,char destination){
    
    if(disks==0)return;
    
    TowerofHanoi(disks-1,source,destination,helper);
    cout<<"Disk : "<<disks<<" from "<<source<<" to "<<destination<<endl;
    TowerofHanoi(disks-1,helper,source,destination);
}

int main(){
    int disks=3;
    TowerofHanoi(disks,'A','B','C');
    
}