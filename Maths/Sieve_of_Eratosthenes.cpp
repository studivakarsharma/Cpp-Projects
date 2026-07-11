 #include<iostream>
 #include<string>
 #include<vector>

 using namespace std;

 void Prime_no(int N){
    if(N<2){return ;}
    
    vector<bool>vec(N+1,1);

    vec[0]=false;
    vec[1]=false;

    for(int i=2;i*i<=N;i++){
        if(vec[i]){
            for(int j=i*i;j<=N;j+=i){
                vec[j]=false;
            }
        }
    }

    for(bool b : vec ){cout<<b<<"\t";}
}

 int main(){

    Prime_no(20);
 }
