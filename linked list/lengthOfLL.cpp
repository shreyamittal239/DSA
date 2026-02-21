#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int data1 , Node* next1 =nullptr){
        data = data1;
        next = next1;
    }
};

Node* convert2LL (vector<int>arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;

    for( int i =1; i <arr.size(); i++){
        Node* temp = new Node(arr[i]);
        mover -> next = temp;
        mover = temp;
    }

    return head;
}

int lengthOfLL(Node* head){
    int cnt =0;
    Node* temp = head;
    while ( temp != nullptr){
        temp= temp -> next ;
        cnt++;
    }
    return cnt;
}

int main(){
    vector<int>arr ={23,54,3,5,7};
    Node* y = convert2LL(arr);
    cout<< lengthOfLL(y)<<endl;
}