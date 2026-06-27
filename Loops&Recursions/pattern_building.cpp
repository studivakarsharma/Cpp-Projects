#include<iostream>
using namespace std;
class Triangle_pattern{
    public:
    void ltr_Star(int n);
    void ltr_num(int n);
    void ltr_cons(int n);
    void ltr_rev(int n);
    void ltr_Alpha_Rev(int n);
    void ltr_Floyd(int n);
    void ltr_Alpha_Floyd(int n);

    void rtr_Invert(int n);
    
    void cent_pyramid(int n); 

};
class square_pattern{
public: 
    void sq(int n);
    void sq_star(int n);
    void sq_alpha(int n);
    void cons_sq(int n);
};
// class Diamond_pattern {
//     public:
//     void diamond_hollow(int n){};};
int main(){

    square_pattern sp;
    Triangle_pattern tp;
  //  Diamond_pattern dp;
    int n;
    cout<<"Enter number : ";
    cin>>n;
    sp.sq(n);
    sp.sq_star(n);
    sp.sq_alpha(n);
    sp.cons_sq(n);

    tp.ltr_Star(n);
    tp.ltr_num(n);
    tp.ltr_cons(n);
    tp.ltr_rev(n);
    tp.ltr_Alpha_Rev(n);
    tp.ltr_Floyd(n);
    tp.ltr_Alpha_Floyd(n);

    tp.rtr_Invert(n);
    
    tp.cent_pyramid(n);

  //  dp.diamond_hollow(n);
    return 0;
}

void square_pattern::sq( int n){
    for(int i=0;i<n;i++){
        for(int j=1;j<=n;j++){
            cout<<j<<" ";
        }
        cout<<"\n";
    }
    cout<<endl;
}
void square_pattern::sq_star(int n){
    for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cout<<"* ";
    }
cout<<"\n";}
cout<<endl;
}
void square_pattern::sq_alpha(int n){
    
    for(int i=0;i<n;i++){
        char ch='A';
        for(int j=0;j<n;j++){
            cout<<ch<<" ";
              ch++;
        }
        cout<<"\n";
    }
    cout<<endl;
}
void square_pattern::cons_sq(int n){
    int num=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<num<<" ";
            num++;
        }
        cout<<endl;
    }
    cout<<endl;
}



void Triangle_pattern::ltr_Star(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
}
void Triangle_pattern::ltr_num(int n){
    int num=1;
    for (int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<num<<" ";
        }
        num++;
        cout<<"\n";
    }
    cout<<endl;
}
void Triangle_pattern::ltr_cons(int n){
    for (int i=0;i<n;i++){
        for(int j=1;j<=i+1;j++){
            cout<<j<<" ";
    }
    cout<<endl;
}
cout<<endl;
}
void Triangle_pattern::ltr_rev(int n){
    int a;
    for(int i=1;i<n+1;i++){
        a=i;
        for(int j=0;j<i;j++){
            cout<<a<<" ";
            a--;
        }
        cout<<endl;
    }
    cout<<endl;
}
void Triangle_pattern::ltr_Floyd(int n){
    int num=1;
    for(int i=0;i<=n;i++){
        for(int j=0;j<i;j++){
            cout<<num<<". ";
            num++;
        }
        cout<<endl;
    }
    cout<<endl;
}
void Triangle_pattern::ltr_Alpha_Rev(int n){
    char ch;
    for(int i=0;i<n;i++){
        ch='A'+i;
        for(int j=1;j<=i+1;j++){
            cout<<ch;
            ch--;
        }
        cout<<endl;
    }
    cout<<endl;
}
void Triangle_pattern::ltr_Alpha_Floyd(int n){
    char ch='A';
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout<<ch<<" ";
            ch++;
        }
        cout<<endl;
    }
    cout<<endl;
}


void Triangle_pattern::rtr_Invert(int n){
    int a=n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<i;j++){
            cout<<" ";
        }
        
        for(int k=1;k<=a;k++){
            cout<<i; 
        }
        a--;
        cout<<endl;
    }
    cout<<endl;
}


void Triangle_pattern::cent_pyramid(int n){

    for(int i=1;i<=n;i++){

        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }

        for(int j=1;j<=i;j++){
            cout<<j;
        }

        for(int j=i-1;j>=1;j--){
            cout<<j;
        }

        cout<<endl;
    }

    cout<<endl;
}



/*void Diamond_pattern::diamond_hollow(int n){
    for(int i=0;i<n;i++){
        for(int j=n-i;j>0;j--){
            cout<<" ";
        }
        cout<<"*";
        int a=2*i-1;
        for(int j=0;(a>0)&&(a>=j);j++){
            cout<<" ";
            
        }

        
        if(i>0){cout<<"*";}
       //for(int j=0;)
        cout<<endl;
    }
    for(int i=n;i<n-1;i++){
        int a=2*i-1;

    }
}*/
