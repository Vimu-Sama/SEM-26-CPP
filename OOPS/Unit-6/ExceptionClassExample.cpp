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

int main() 
{
    int a, b ;
    cin>>a ;
    cin>>b ;
    try{
        if(b==0){
            throw new ArithmeticException() ;
        } 
        if(b==100){
            throw new SQLException() ;
        }
        throw "Hello" ;
    }
    catch(Exception *e){
        e->Print() ;
    }
    catch(...){
        cout<<"General error"<<endl ;
    }
    return 0 ;
}
