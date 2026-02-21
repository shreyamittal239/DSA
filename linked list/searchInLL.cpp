#include<iostream>
#include<vector>
using namespace std;

class Node {
    public:
    int data;
     Node* next;

     Node(int data1 , Node* next1){
        data= data1;
        next = next1;
     }
};

Node* convert2LL(vector<int>arr){
      Node* head = new Node (arr[0] , nullptr);
       Node* mover = head;
    
         for(int i =1 ; i <arr.size(); i++){
            Node* temp = new Node(arr[i],nullptr);
           mover -> next = temp;
           mover = temp;
         }

         return head;
}

int checkIfprensent(Node* head , int val){
    Node* temp = head;
    while( temp != nullptr ){
        if(temp ->data == val){
            return 1;
        }
        
    }
    return 0;
}

int main(){
 vector<int>arr ={ 12,54,34,76};
 Node* y = convert2LL(arr);
 cout<< checkIfprensent( y,34)<<endl;
 
}