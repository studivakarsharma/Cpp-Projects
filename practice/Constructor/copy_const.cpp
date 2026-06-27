#include<iostream>
#include<vector>

using namespace std;

/*Remember

whenever a cosntructor is copid its copy constructor 

either

by function ->    student s1;  function(s1);   
            here object is copied by function  
                  int function(student s2); 
                     or
            here function calls and return default constructor and its object 
            and it is copied by s1;         
                 student s1=function();
                 student function (void){ student s2;  return s2;}


*/ 
class student;
void cp_constructor_function(student );

class student{
    int marks;
    public:
    student(int a);
    student(const student & obj);
    ~student();

    void show_marks();
};

student :: student(int a){
    cout<<"parameterized / custom non-default constructor called : "<<endl;
    marks = a;
}
student :: student (const student & obj){
    cout<<"copy constructor called "<<endl;
    marks=obj.marks;
}
void student:: show_marks(){
    cout<<"Marks : "<<marks<<endl;
}

student :: ~student(){
    cout<<"Class destroyed "<<endl;
}

void cp_constructor_function(student s2){
   cout<<"Constructor is copied via function "<<endl;
}
student return_type_constructor(void){
    student s2(9);
    cout<<"Return object for cp it by constructor\nbut it wont show on modern compiler\n";
    return s2;
}



int main(){
student s1(10);
student s2(s1);
s2.show_marks();

cp_constructor_function(s1);
student s3=return_type_constructor();
student s4=s3;
cout<<"here object s4 copied the object s3\n";

return 0;
}

