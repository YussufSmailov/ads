#include<iostream>

using namespace std;

class Node{
    public:
    Node*next;
    int data;
    Node(){
        this->next = NULL;
        this->data = data;
    }
};

class LinkedList{
    public:
    Node*head;
    LinkedList(){
        head = nullptr;
    }
    void push_back(int val){
        Node*node = new Node(val);
        if (head == nullptr){
            head = node;
        }else{
            Node*cur = head;
            while(cur->next!=nullptr){
                cur = cur->next;
            }
            cur->next = node;
        }
    }
    void pop_back(){
        if (head == nullptr) return;
        if (head->next == nullptr){
            delete head;
            head = nullptr;
            return;
        }
        Node*cur=head;
        while(cur->next->next!=nullptr){
            cur=cur->next;
        }
        Node*temp = cur->next;
        cur->next=nullptr;
        delete temp;
    }
    void push_front(int val){
        Node*node = new Node(val);
        node->next = head;
        head = node;
    }
    void pop_front(){
        if (head == nullptr) return;
        Node*temp = head;
        head = head->next;
        delete temp;
    }
    void reverse(){
        Node*prev=nullptr;
        Node*cur=head;
        while(cur!=nullptr){
            Node*next = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }
        head = prev;
    }
}