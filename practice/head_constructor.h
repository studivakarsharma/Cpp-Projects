#ifndef CONSTRUCT
#define CONSTRUCT

class cube{
    private:
    int side;
    public:
    cube(int );
    cube( const cube& obj);
    cube & operator=( const cube & c);
    int volume();
};

#endif 
