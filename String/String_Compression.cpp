#include<vector>
#include<string>
#include <iostream>

using namespace std;

void compressor(vector<char>&vec){
    int index=0;
    for(int i=0;i<vec.size();i++){
        int count=0;
        char current_char=vec[i];
        while(i<vec.size() && vec[i]==current_char){
        count++;
        i++;
        }
        if(count==1){
            vec[index++]=current_char;
        }else{
            vec[index++]=current_char;
            string Count=to_string(count);
            for(char c : Count){
                vec[index++]=c;
            }
        }
    i--;}
    vec.resize(index);
}
int main() {
    vector<char>vec{'a','a','a','b','b','c','c','c'};
    compressor(vec);
    for(char C : vec){
        cout<<C;
    }
    return 0;
}