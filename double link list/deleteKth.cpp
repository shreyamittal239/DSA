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

    Node * deleteHead (Node* head){
        if(head == NULL || head -> next == nullptr){
            return NULL;
        }
        Node* prev = head;
        head = head -> next;
        head -> back = nullptr;
        prev -> next = nullptr;
        delete prev;
        return head;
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

     Node* deleteKth(Node* head , int k){
        if( head == NULL){
            return NULL;
        }
        Node* temp = head;
        int cnt = 0;

        while(temp != NULL){
            cnt++;
            if( cnt == k)
            break;
            temp = temp-> next;
        }

        Node* prev = temp-> back;
        Node* front = temp ->next;

        if(prev == NULL && front == NULL){
            delete temp ;
            return NULL;
        }

        else if ( prev == NULL){
            return deleteHead(head);
        }

        else if ( front == NULL){
           return deleteTail(head);
        }

        else {
             temp->next = nullptr;
             temp -> back = nullptr;
             prev ->next = front;
             front -> back = prev;
           delete temp;
        }
        return head;
     }

    int main(){
        vector<int>arr= {2,3,4,5,6};
        Node* head = convert2DLL(arr);
        head = deleteKth(head, 1);
        printLL(head);
    }