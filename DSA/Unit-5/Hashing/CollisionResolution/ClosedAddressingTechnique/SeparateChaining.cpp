#include<iostream>
using namespace std;

struct Node{
    int val ;
    Node *next ;

    Node(int val){
        this->val = val ;
        next= nullptr ;
    }

} ;

class HashTable{
    Node **ar ;
    int size ;

    public:
        HashTable(int size){
            this->size= size ;
            this->ar = new Node*[size] ;
            for(int i=0;i<size;i++){
                ar[i] = nullptr ;
            }
        }

        int hashFunc(int val){
            return val%size ;
        }

        void insert(int key){
            int index= hashFunc(key) ;
            Node *newNode = new Node(key) ;
            //no element is there
            if(ar[index]==nullptr){
                ar[index] = newNode ;
            } else { //if elements are present on same index
                Node *temp = ar[index] ;
                while(temp->next!=nullptr){
                    temp=temp->next ;
                }
                temp->next= newNode ;
            }
        }

        int search(int key){
            int index= hashFunc(key) ;
            //if no element is there
            if(ar[index]==nullptr){
                cout<<"Element not found!" ;
                return -1 ;
            } else {    //if elements are present on same index
                Node *temp = ar[index] ;
                while(temp!=nullptr && temp->val!= key){
                    temp=temp->next ;
                }
                if(temp!=nullptr){
                    return index ;
                } else {
                    cout<<"Element not found!" ;
                    return -1 ;
                }
            } 
        }

        void DisplayTable(){
            for(int i=0;i<size;i++){
                if(ar[i]==nullptr){
                    cout<<-1<<" " ;
                } else {    //if elements are present on same index
                    Node *temp = ar[i] ;
                    while(temp!=nullptr){
                        cout<<i<<"~"<<temp->val<<" " ;
                        temp=temp->next ;
                    }
                } 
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