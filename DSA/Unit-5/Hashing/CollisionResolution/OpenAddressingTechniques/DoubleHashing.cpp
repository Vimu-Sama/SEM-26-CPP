#include<iostream>
#include<numeric>

using namespace std;

class HashTable{
    int *ar ;
    int count = 0 ;
    int size ;

    public:
        HashTable(int size){
            this->size= size ;
            this->ar = new int[size] ;
            for(int i=0;i<size;i++){
                ar[i] = -1 ;
            }
        }

        int firstHashFunction(int key){
            return key%size ;
        }

        int secondHashFunction(int key){
            int index = 1+(key%(size-1)) ;
            //below code ensures that
            //generated index and table size are coprime
            //so that we are sure that every node is visited
            while(gcd(index, size)!=1){
                index++ ;
                if(index==size){
                    index = 1;
                    break ;
                }
            }
            return index ;
        }


        void insert(int key){
            int i=0;
            while(ar[(firstHashFunction(key) + i*secondHashFunction(key))%size]!=-1){
                i++ ;
                if(i==size){
                    cout<<"Hash table full!"<<endl;
                    return ;
                }
            }
            ar[(firstHashFunction(key) + i*secondHashFunction(key))%size] = key ;
        }

        int search(int key){
            int i=0;
            while(ar[(firstHashFunction(key) + i*secondHashFunction(key))%size]!=key){
                i++ ;
                if(i==size){
                    cout<<"No element found"<<endl;
                    return -1;
                }
            }
            return (firstHashFunction(key) + i*secondHashFunction(key))%size ;
        }

        void DisplayTable(){
            for(int i=0;i<size;i++){
                cout<<ar[i]<<" " ;
            }
            cout<<endl ;
        }
} ;

int main(){
    cout<<"Hast Table size-> " ;
    int n ;
    cin>>n ;
    HashTable ht(n) ;
    cout<<"Number of elements to insert-> ";
    int t ;
    int temp ;
    cin>>t ;
    cout<<"Enter values-> " ;
    while(t--){
        cin>>temp ;
        ht.insert(temp) ;
    }
    ht.DisplayTable() ;
    cout<<"Enter key to search for-> "<<endl ;
    int tempVar ;
    cin>>tempVar ;
    int ans = ht.search(tempVar) ;
    cout<<ans;
    return 0 ;
}