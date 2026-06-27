#include<iostream>
using namespace std;
class Human{
public:
int age;
int height;
int weight;

};

Human men(){
Human Men;
Men.age=10;
Men.height=165;
Men.weight=56;
return Men;
}

int main(){
    Human male=men();
Human *map=&male;
cout<<map->age<<endl;
cout<<map->height<<endl;
cout<<map->weight<<endl;

return 0;
}

// constructor initialization
// Human(a,h,w):age(a),height(h),weight(w) {}