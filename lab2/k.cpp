#include<iostream>
#include<cmath>
#include<vector>
#include<map>
using namespace std;

class Node{
public:
    char Value;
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

void insert_at_the_end(Node**head,Node** tail, char nv){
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


void check_repetition(Node*n, map<char, int>& m){
    Node*cur = n;
    while (cur!=NULL){
        m[cur->Value]++;
        if(m[cur->Value]==1)cout<<cur->Value<<" ";
        else{
            cout<<"-1 ";
            cur=cur->next;
        }
    }

}
;







int main(){
    int n;
    char k;
    cin >> n;

    map<char, int> m;
    while(n--){
        Node* head = NULL;
        Node* tail = NULL;
        cin>>k;
        for(int i=0; i<k; i++){
            insert_at_the_end(&head, &tail, k);
            check_repetition(head, m);
        }
        insert_at_the_end(&head, &tail, k);
    }


    // for(int i=0; i<n; i++){
    //     string x;
    //     cin >> x;
    //     insert_at_the_end(&head, &tail, x);
    // }
    
    // for(int i=0; i<k; i++){
    //     insert_at_the_front(&head, &tail);
    //     delete_last_elem(head, tail);
      
    // }
    
    //printList(head);







    return 0;
}