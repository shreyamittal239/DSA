#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int data1 , Node* next1){
        data= data1;
        next=next1;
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
   

    void printLL(Node* head){
        Node* temp = head;
        while (temp != nullptr){
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
     }

    
int main(){
    vector<int>arr = {2,3,4,5};
    Node* head = convert2LL(arr);
    printLL(head);
}