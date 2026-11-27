#include <iostream>
using namespace std;

int main() 
{
    int a ;
    int b ;
    cin>>a ;
    cin>>b ;
    try{
        if(b==0){
            throw 0;
        }
        int c = a/b ;
        cout<<"Division-> "<<c;
    }

    catch(int i){
        cout<<"Caught zero exception error"<<endl ;
    }
    catch(double d){
        cout<<"Caught double exception error"<<endl ;
    }
    catch(...){
        cout<<"Caught generalised exception error"<<endl ;
    }

    cout<<"\nProgram continues..." ;

    return 0;
}