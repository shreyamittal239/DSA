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

      Node* insertBeforeHead(Node* head ,int val){
        Node* newhead = new Node(val,head,nullptr);
         head->back = newhead;

         return newhead;
      }
      Node* insertBeforeTail(Node* head, int val){
        Node* tail = head;
        while( tail-> next != nullptr){
            tail = tail -> next;
        }

        Node* prev = tail -> back;
        Node* newNode = new Node(val, tail, prev);
        prev -> next = newNode;
        tail -> back = newNode;
        return newNode;
     }


     Node* insertBeforeKthElement(Node* head, int k , int val){
        if ( k==1){
            return insertBeforeHead(head,val);
        }
        Node* temp = head;
        int cnt = 0;
        while(temp != NULL){
         cnt++;
         if(cnt == k){
         break;
         }
         temp = temp->next;
        }

        Node* prev = temp->back;
        Node* newnode = new Node(val,temp,prev);
        prev->next = newnode;
        temp->back = newnode;
        return head;
     }
    int main(){
        vector<int>arr= {2,3,4,5,6};
        Node* head = convert2DLL(arr);
       head = insertBeforeKthElement(head , 3, 67);
        printLL(head);
    }