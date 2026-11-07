#include<iostream>
using namespace std;
#include<bits/stdc++.h>
class Node{
    public:
    int data;
    Node* next;
    Node(int data){
        this->data=data;
        this->next=NULL;
    }
};
int main(){
    vector<int> arr={1,2,3,4,5};
    Node *x=new Node(arr[0]);
    cout<<x->data;
    return 0;
}