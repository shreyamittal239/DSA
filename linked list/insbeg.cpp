#include<iostream>
#include<vector>
using namespace std;

class Node {

    public:
    int data ;
    Node* next ;

    Node(int data1 ,Node* next1 = nullptr){
       data= data1;
       next = next1;
    }
};

Node*conver2LL(vector<int>arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;

    for(int i = 1; i <arr.size(); i++){
        Node* temp = new Node(arr[i]);
        mover -> next = temp;
        mover = temp;
    }
    return head;
}

void printLL(Node* head){
    Node* temp = head;
    while( temp != nullptr){
        cout<<temp->data<<" ";
        temp = temp -> next;
    }
    cout<<endl;
}

Node* insertHead(Node* head , int val){
    Node* temp = new Node(val , head);
        return temp;
    }

int main(){
 vector<int>arr = {23,34,56,67,78};
 Node* y = conver2LL(arr);
y =insertHead(y,6);
printLL(y);
}