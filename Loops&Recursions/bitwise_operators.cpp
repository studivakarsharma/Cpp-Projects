#include<iostream>
using namespace std;

/* scoping in CPP
in local declaration,
{}(block of code), loops , conditionsal statements , functions etc 
have their own local space which fades away after they ended along with the variable they conatins

in global declaration,
macros,decalarations etc are applicable in whole program regardless of block or classes.


*/
void bit_And(int,int);
void bit_Or(int,int);
void bit_Xor(int,int);
void bit_Rshift(int,int);
void bit_Lshift(int,int);

void power_of_2_with_loop(void);
void power_of_2_without_loop(void);


/* Operator Precedence & Assosiativity 
  in Precedence , the priority level for each var is given and one from higher 
  precedence will act first.
  in Assosiativity ,  var of same priority level functions on the basis of direction.

  Precedence | Operators                                            | Description                                | Associativity |
| ---------- | ---------------------------------------------------- | ------------------------------------------ | ------------- |
| 1          | `()`, `[]`, `->`, `.`                                | Function call, array access, member access | Left to Right |
| 2          | `++`, `--`, `!`, `~`, unary `+`, unary `-`, `(type)` | Unary operators                            | Right to Left |
| 3          | `*`, `/`, `%`                                        | Multiplication, Division, Modulus          | Left to Right |
| 4          | `+`, `-`                                             | Addition, Subtraction                      | Left to Right |
| 5          | `<<`, `>>`                                           | Bitwise Shift                              | Left to Right |
| 6          | `<`, `<=`, `>`, `>=`                                 | Relational Operators                       | Left to Right |
| 7          | `==`, `!=`                                           | Equality Operators                         | Left to Right |
| 8          | `&`                                                  | Bitwise AND                                | Left to Right |
| 9          | `^`                                                  | Bitwise XOR                                | Left to Right |
| 10         | `\|`                                                 | Bitwise OR                                 | Left to Right |
| 11         | `&&`                                                 | Logical AND                                | Left to Right |
| 12         | `\|\|`                                               | Logical OR                                 | Left to Right |
| 13         | `?:`                                                 | Conditional (Ternary) Operator             | Right to Left |
| 14         | `=`, `+=`, `-=`, `*=`, `/=`, `%=`                    | Assignment Operators                       | Right to Left |
| 15         | `,`                                                  | Comma Operator                             | Left to Right |

*/

void data_Type_Modifiers(void);

int main(){
    int a=8,b=3;

    bit_And(a,b);
    bit_Or(a,b);
    bit_Xor(a,b);
    bit_Lshift(a,b);
    bit_Rshift(a,b);

    power_of_2_with_loop();
    power_of_2_without_loop();

    data_Type_Modifiers();

    return 0;
}

void bit_And(int a,int b){
    cout<<"Bitwise And : "<<(a & b)<<endl;
}
void bit_Or(int a,int b){
    cout<<"Bitwise Or :"<<(a | b)<<endl;
}
void bit_Xor(int a,int b){
    cout<<"Bitwise Xor :"<<(a ^ b)<<endl;
}
void bit_Lshift(int a,int b){
    int n=a<<b;
    cout<<"Left shift : "<<n<<endl;

    //  a<<b equals to  a * 2^b
}
void bit_Rshift(int a,int b){
    int n=a>>b;
    cout<<"Right shift : "<<n<<endl;

    //  a>>b equals to a*2^-b
}

  /*Oringally int stores ~ 4 bytes that is 8*4= 32 bits
    during assigning most significant bit(32th)serves as +/-
    so it makes total 31 bits for data 
    so total no. of data it store will be  2^31=2,147,483,648

           cause  for 1st bit we have two choise 2^1(0/1)
           and for 1st and 2nd bit 2^2=4(00,01,10,11)
           .
           .
           .
           for 1st to 31st bit 2^31..

    as for Unsigned it doesnt use MSB for +/- so it makes 32 bits
    that is double of signed/normal int declaration
        2^32= 4,294,967,296
        
        
    */
   
void data_Type_Modifiers(void){

    
  
    cout<<"\n\n";
    cout<<"size of int : "<<sizeof(int)<<endl;
    cout<<"size of long : "<<sizeof(long)<<endl;
    cout<<"size of short : "<<sizeof(short)<<endl;
    cout<<"size of long long : "<<sizeof(long long)<<endl;
    cout<<"size of Signed : "<<sizeof(signed)<<endl;
    cout<<"size of Unsigned : "<<sizeof(unsigned)<<endl;
}


void power_of_2_with_loop(void){
    int a;
    cout<<"enter number :";
    cin>>a;
    int n=1;
    bool check=false;
    for (int i=1;i<a;i++){
        n=n<<1;
        if(a==n){
            check =true;
            break;
        }
    }

    if (check ==true){cout<<"it is a power of two ."<<endl;}
    else{cout<<"its not a power of two "<<endl;}
} 
void power_of_2_without_loop(void){
int n;
cout<<"Enter a number : ";
cin>>n;
    if((n&(n-1))==0){cout<<"Its a power of 2"<<endl;}
    else{cout<<"Its not a power of 2"<<endl;}
}

