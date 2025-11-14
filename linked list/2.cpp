//array to linked list

#include<bits/stdc++.h>
#include<iostream>
using namespace std ;

struct Node{
    int data;
    Node *next;

    Node(int data1,Node* next1){
        data=data1;
        next=next1;
    }
    Node(int data1){
        data=data1;
        next=nullptr;
    }
};

Node* convertArr2LL(vector<int> &arr){
    Node* head=new Node(arr[0]);
    Node* mover=head;
    for(int i=1;i<arr.size();i++){
        Node* temp=new Node(arr[i]);
        mover->next=temp;
        mover=temp;
    }
    return head;

}

int main(){
    vector<int>arr={2,5,8,7};
    Node* head=convertArr2LL(arr);
    // cout<<head ->data;
    
    /*Line	Meaning	Effect
Node* temp = new Node(5);	Create a new node with value 5	temp → new node
mover->next = temp;	Link current node to new node	connects previous to new
mover = temp;	Move pointer to new node	ready for next insertion*/


//trsversal

Node* temp=head;
while(temp){
    cout<<temp->data<<" ";
    temp=temp->next;
    
}
}