#include<iostream>
#include<vector>
using namespace std;

class Node {
    public:
    int data;
    Node* next;
    Node* back;

    public:
    Node(int data1 , Node* next1, Node* back1){
        data= data1;
        next=next1;
        back= back1;

    }

    public:
    Node(int data1){
      data = data1;
      next=nullptr;
      back = nullptr;  
    }
};

Node* convert2DLL(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* prev = head;
    for(int i = 1; i< arr.size(); i++){
        Node* temp = new Node(arr[i],nullptr,prev);
        prev->next = temp;
        prev=temp;
    }
    return head;

    }

    void printLL(Node* head){
        while( head != NULL){
            cout<< head -> data << " ";
            head = head->next;
        }
    }

    Node* deleteTail ( Node* head){
        if(head == NULL || head -> next == NULL){
            return NULL;
        }
        Node* tail = head;

        while(tail-> next != nullptr){
            tail= tail->next;
        }
           Node* prev = tail -> back;
           prev-> next = nullptr;
           tail-> back = nullptr;
           delete tail;
           return head;
    }

    int main(){
        vector<int>arr= {2,3,4,5,6};
        Node* y = convert2DLL(arr);
        y = deleteTail(y);
        printLL(y);
    }