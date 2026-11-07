#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node(int data){
        this->data=data;
        this->next=nullptr;
    }
};

//converting array into ll
int main(){
    int arr[]={6,3,1,4,9};
    int n=sizeof(arr)/sizeof(arr[0]);
    Node *head=new Node(arr[0]);
    Node *mover=head;
    for(int i=1;i<n;i++){
        Node*temp=new Node(arr[i]);
        mover->next=temp;
        mover=temp;
    }


    Node *tr= head;
    while(tr){
        cout<<tr->data;
        tr=tr->next;
    }
    return 0;
}