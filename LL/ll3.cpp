#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int data1){
        this->data=data1;
        this->next=nullptr;
    }
};

Node *deleteLastEle(Node* head){
    Node * temp =head;
    if(head==nullptr){
        return head;
    }
    else if(temp->next == nullptr){
        delete head;
        return nullptr;
    }
    while(temp->next->next !=nullptr){
        temp=temp->next;
    }
    delete(temp->next);
    temp->next = nullptr;
    return head;
}
int main(){
    int arr[]={6,3,1,4,9};
    int n=sizeof(arr)/sizeof(arr[0]);
    Node *head=new Node(arr[0]);
    Node *mover = head;
    for(int i=1;i<n;i++){
        Node *temp=new Node(arr[i]);
        mover->next=temp;
        mover=temp;
    }
    deleteLastEle(head);
    Node *temp=head;
    while(temp){
        cout<<temp->data<<endl;
        temp=temp->next;
    }
    return 0;   
}