#include<iostream>
#include<cmath>
using namespace std;

class Node{
public:
    int Value;
    Node* next;
};

void printList(Node*n){
    while(n!=NULL){
        cout<<n->Value<<" ";
        n=n->next;
    }

};


void insert_at_the_front(Node**head, int nv){
    Node* newNode= new Node();
    newNode->Value=nv;
    newNode->next=*head;
    *head=newNode;
};

void insert_at_the_end(Node**head,Node** tail, int nv){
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

void traverse_arr(Node*n, int f){
    int ind;
    int i=0;
    long long int min=10000000000000000;
    while(n!=NULL){
        int a=abs(n->Value-f);
        if(a<min){
            min=a;
            ind=i;
        }
        n=n->next;
        i++;
    }
    cout<<ind;
}

int main(){
    int n;
    cin >> n;
    Node* head = NULL;
    Node* tail = NULL;
    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        insert_at_the_end(&head, &tail, x);
    }
    int f; cin >> f;
    traverse_arr(head, f);
    // printList(head);







    return 0;
}