// Write a program to create a singly linked list and perform 
// Insert a node at the beginning
// Display the list


#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    
    Node(int val){
        data=val;
        next=NULL;
    }
};

Node* head=NULL;

void insertionAtFirst(int val){
    Node* temp=new Node(val);
    
    if(head==NULL){
        head=temp;
    }else{
        Node* ptr=head;
        head=temp;
        head->next=ptr;
    }
}

void print(){
    Node* ptr=head;
    while(ptr!=NULL){
        cout<<ptr->data<<"->";
        ptr=ptr->next;
    }
    cout<<"NULL\n";
}

int main(){
    
    insertionAtFirst(40);
    insertionAtFirst(30);
    insertionAtFirst(20);
    insertionAtFirst(10);
    print();
    return 0;
}