#include<iostream>
#include<vector>
using namespace std;

class Node {
    public:
    int data;
   Node* next;

   Node (int data1 , Node* next1= nullptr){
    data = data1;
    next = next1;
   }
};

Node* convert2LL(vector<int>arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;

    for (int i = 1 ; i < arr.size(); i ++){
        Node* temp = new Node(arr[i]);
         mover -> next = temp;
         mover = temp;
    }

    return head;
}

void printLL(Node* head){
    Node* temp = head;
    while(temp != nullptr){
        cout<< temp -> data << " ";
        temp = temp -> next;
    }
    cout << endl;
}

Node* removeTail(Node* head){
    if( head == NULL || head -> next == nullptr){
        return NULL;
    }
    
    Node* temp = head;
    while(temp -> next -> next != nullptr){
        temp = temp -> next;
    }

    delete temp ->next;
    temp -> next = nullptr;
    return head;
}

int main(){
    vector<int>arr ={ 12, 34, 56, 78, 89, 90};
    Node* y = convert2LL(arr);
    y = removeTail(y);
    printLL(y);
}