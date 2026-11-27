#include<iostream>
#include<string>
#include<cmath>

using namespace std ;

class HashTable{
    int *ar ;
    int size ;

    public:
        HashTable(int n){
            ar= new int[n] ;
            size = n ;
        }

        int HashFunction(int val){
            return val%size ;
        }

        int MidSquareHashFunction(int val){
            long long temp = val*val ;
            string square = to_string(temp) ; 
            int n = square.length() ;
            int requiredDigits = ceil(log10(size));
            int startMidValueIndex = (n-requiredDigits)/2 ;
            string tempAns = square.substr(startMidValueIndex, requiredDigits) ;
            int finalAns = stoi(tempAns) ;
            cout<<"Final ans-> "<<finalAns ;
            return finalAns%size ;
        }

        void storeValue(int val){
            int hashValue = HashFunction(val) ;
        }
} ;


int main(){
    HashTable *h = new HashTable(100) ;
    int key ;
    cin>>key ;
    h->MidSquareHashFunction(key) ;
    return 0 ;
}