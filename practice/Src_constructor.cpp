#include "head_constructor.h"
#include <iostream>

int cube::volume(){
    return side * side * side;
}

// Standard Constructor
cube::cube(int a){
    side = a;
}

// Copy Constructor (Properly copying the data)
cube::cube(const cube & obj){
    side = obj.side;
}

// Assignment Operator (With correct return statement)
cube & cube::operator=(const cube & c){
    side = c.side;
    std::cout << "\n Assignment operator invoked \n";
    return *this; 
}