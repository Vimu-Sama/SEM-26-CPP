#include <iostream>
using namespace std;

class Exception{
    public:
        virtual void Print()= 0 ;
};

class ArithmeticException: public Exception{
    public:
        void Print(){
            cout<<"Arithmetic Exception caught!"<<endl ;
        }
};

class SQLException: public Exception{
    public:
        void Print(){
            cout<<"SQL Exception caught!"<<endl ;
        }
};

int func(int a, int b){
    try{
        if(b==0){
            throw new ArithmeticException() ;
        }
        if(a!=0){
            if(b==100){
                throw new SQLException() ;
            }
        }
    }
    catch(Exception *e){
        e->Print() ;
    }
    return a/b ;
}

int main() 
{
    int a, b ;
    cin>>a ;
    cin>>b ;
    try{
        int c = func(a, b) ;
        cout<<"Division-> "<<c<<endl ;
    }
    catch(Exception *e){
        cout<<"Main function-> " ;
        e->Print() ;
    }
    return 0 ;
}
