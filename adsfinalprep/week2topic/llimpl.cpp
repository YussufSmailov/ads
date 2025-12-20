#include<iostream>
using namespace std;

class Node{
    public:
    Node*next;
    int data;
    Node(int data){
        this->data = data;
        this->next = NULL;
    }
};

class LinkedList{
    public:
    int sz;
    Node*head;
    class LinkedList(){
        sz=0;
        head = nullptr;
    }
    void push_back(int d){
        Node*node = new Node(d);
        if (head==nullptr){
            head = node;
            return;
        }
        Node*cur = head;
        while(cur->next!=nullptr){
            cur=cur->next;
        }
        cur->next = node;
    }
    void push_front(int d){
        Node*node = new Node(d);
        node->next=head;
        head=node;
    }
    void pop_back(){
        if (head==nullptr) return;
        if (head->next == nullptr) {delete head; head = nullptr;}
        Node*cur = head;
        while(cur->next->next!=nullptr){
            cur=cur->next;
        }
        Node*temp=cur->next;
        delete temp;
        cur->next = nullptr;
    }
    void pop_front(){
        if (head==nullptr) return;
        Node*temp=head;
        head=head->next;
        delete temp;
    }
    void reverse(){
        Node*prev=nullptr;
        Node*cur=head;
        while(cur!=nullptr){
            Node*next=cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }
        return cur;
    }
}