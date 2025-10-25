#include<iostream>
using namespace std;

class Node{
public:
    int Value;
    Node* next;
};

void printList(Node*n){
    while(n!=NULL){
        cout<<n->Value<<endl;
        n=n->next;
    }

};


void insert_at_the_front(Node**head, int nv){
    Node* newNode= new Node();
    newNode->Value=nv;
    newNode->next=*head;
    *head=newNode;
};

void insert_at_the_end(Node**head, int nv){
    Node* newNode= new Node();
    newNode->Value = nv;
    newNode->next=NULL;
    if (*head==NULL){
        *head=newNode;
        return;
    }
    Node* last = *head;
    while(last->next!=NULL){
        last=last->next;
    }
    last->next=newNode;

};

int main(){

    Node* head = new Node ();
    Node* second = new Node ();
    Node* third = new Node ();


    head->Value= 10;
    head->next=second;
    second->Value = 2;
    second->next=third;
    third->Value = 3;
    third->next= NULL;
    insert_at_the_front(&head, 0);
    insert_at_the_end(&head, 4);
    printList(head);







    return 0;
}