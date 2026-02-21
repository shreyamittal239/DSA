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

    Node* insertBeforeValue (Node*head , int el ,int val){
        if(head==NULL){
              return NULL;
        }

        if(head->data == val){
            return new Node(el,head);
        }

        Node* temp = head;
        while(temp->next != nullptr){
           if(temp->next->data == val){
            Node* x = new Node (el,temp->next);
            temp->next = x;
            break;
           }
           temp = temp->next;
        }
        return head;
    }

    int main(){
        vector<int>arr ={12,2,34,45,67};
        Node* y = convert2LL(arr);
        y = insertBeforeValue(y , 100 ,34);
       printLL(y);
    }