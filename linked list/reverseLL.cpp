#include<iostream>
#include<vector>
using namespace std;

class Node {
    public:
    int data;
    Node* next;

    Node(int data1 , Node* next1=nullptr){
        data= data1;
        next = next1;
    }

};

 Node* convert2LL (vector<int>arr){
        Node* head = new Node (arr[0]);
        Node* mover = head;

        for (int i =1 ; i < arr.size(); i++){
            Node* temp = new Node (arr[i]);
            mover -> next = temp;
            mover = temp;
        }
        return head;
    }

    void printLL(Node* head){
        Node* temp = head;

        while(temp != nullptr){
            cout << temp -> data << " ";
            temp = temp -> next;
        }
        cout<<endl;
    }

    Node* reverseLL(Node* head){
        Node* temp = head;
        Node* prev = NULL;

        while( temp != NULL){
            Node* front = temp->next;
            temp->next= prev;
            prev = temp;
            temp = front;
        }

        return prev;
    }


    int main(){
        vector<int>arr = {23,45,67,89};
        Node* y = convert2LL(arr);
         y = reverseLL(y);
        printLL(y);
    }