#pragma once

class cube{
    private:
    int side;
    public:
    void set_side(int vol);
    int get_area(void);
};


void cube::set_side(int s){side=s;}
int cube::get_area(void){return side*side*side;}