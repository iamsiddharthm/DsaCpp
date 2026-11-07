#include<iostream>
using namespace std;

class Node{
    int data;
    Node* next;
    Node* prev; 

    Node(data){
        this->data = data;
        this->next = nullptr;
        this->prev = nullptr;
    }
    
};

int main(){
    Node* head = new Node(2);
    return 0;
}