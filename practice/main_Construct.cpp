#include "head_constructor.h"
#include<iostream>

int main(){
    cube c(4);
    cube b(0);
    b=c;
    std::cout<<"Volume of cube is : "<<c.volume()<<std::endl;
    return 0;
}