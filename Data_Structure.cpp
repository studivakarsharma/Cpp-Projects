#include<vector>
#include<list>
#include<deque>
#include<queue>
#include<forward_list>

#include<stack>
#include<iostream>

#include<map>
using namespace std;

int main(){
    vector<int>vec{1,2,3,4,5};
    
    vector<int>::iterator it;              //or use auto it in for loop
    for(it =vec.begin();it!=vec.end();it++){
        cout<<*it<<"\t";
    }
    cout<<endl;
    vector<int>::reverse_iterator th;
    for(th=vec.rbegin();th!=vec.rend();th++){                    //or use auto th in for loop
        cout<<*th <<"\t";
    }
    cout<<endl;

    list<int>L;
    L.push_back(1);
    L.emplace_back(2);
    L.push_front(0);
    L.emplace_front(-1);
    L.pop_back();
    L.pop_front();
    for(int var : L){cout<<var <<"\t";}
    cout<<endl;
    //  L[0];  or L.at();  isn't available cause it doesn't support random access
    // also incude begin,end or iterators

    deque<int>d{};
    //deque == list + random access

    pair<int,int>P{0,1};  //pair<int,pair<int,int>>P -->  P.first,  P.second.first;
    cout<<P.first<<"\t"<<P.second;

    vector<pair<int,int>>Vp{};
    Vp.push_back({1,2});  // require pair {} to set val
    Vp.emplace_back(3,4);  //  automativally assume pair and set val

    cout<<endl;


    stack<int>S{};      // follow LIFO where the last element is the first element

    S.push(1);          // top,pop,size,empty.swap,emplace 
    S.push(2);
    S.push(3);
    stack<int>S2;
    S2.swap(S);
    while(!S.empty()){
        cout<<S.top()<<endl;
        S.pop();
    }
    cout<<S2.size()<<endl;
    

    queue<int>Q{};  // followa FIFO , where First element first out
                    // everything same  with stack  except ^ and front(check first eleme nt) ,pop(delete first element)
         priority_queue<int> Descending;   // it also uses top instead of front
         // it will set val auto matically in large to small manner

         priority_queue<int,vector<int>, greater<int>> Ascending;
         // it will set val auto-matically in small to large manner

         cout<<endl;

map<string,int>m;         //   it is a collection of sorted pairs based on unique keys(first element) order
m["Hello"]=1; 1q    
m["BY"]=2;
m["Good night"]=3;

for(auto p : m){
    cout<<p.first<<" : "<<p.second<<endl;
}
m.insert({"Ureka!",3});
m.emplace("Gosh",6);

cout<<"Count : "<<m.count("Hello")<<endl;  // it returns the count of instance or occurance of keys have value "Hello"

cout<<m["Hello"]<<endl;  // it gives value stored with key Hello
m.erase("BY");

if(m.find("BY")!=m.end()){
    cout<<"BY found\n";
}else{
    cout<<"BY not found \n";
}

for (const auto& [key, value] : m) {
    cout << key << " : " << value << endl;
}



return 0;
}