#include<iostream>
#include<cmath>
using namespace std;

class Node{
public:
    string Value;
    Node* next;
};

void printList(Node*n){
    while(n!=NULL){
        cout<<n->Value<<" ";
        n=n->next;
    }

};

void insert_at_the_front(Node**head, Node**tail){
    Node* newNode= new Node();
    
    newNode->Value=(*tail)->Value;
    newNode->next=*head;
    *head=newNode;
};

void delete_last_elem(Node*head, Node*tail){
    Node* cur=head;
    while(cur->next->next){
        cur = cur->next;
    }
    delete cur->next;                        
    cur->next = nullptr;
}

void insert_at_the_end(Node**head,Node** tail, string nv){
    Node* newNode= new Node();
    newNode->Value = nv;
    newNode->next=NULL;
    if (*head == NULL){
        *head = *tail = newNode;     
    } else {
        (*tail)->next = newNode;     
        *tail = newNode;             
    }

};






int main(){
    int n, k;
    cin >> n >> k;
    Node* head = NULL;
    Node* tail = NULL;
    for(int i=0; i<n; i++){
        string x;
        cin >> x;
        insert_at_the_end(&head, &tail, x);
    }
    
    for(int i=0; i<k; i++){
        insert_at_the_front(&head, &tail);
        delete_last_elem(head, tail);
      
    }
    
    printList(head);







    return 0;
}