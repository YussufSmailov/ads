#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node*next, *prev;
    class Node{
        this->data = data;
        this->next = NULL;
        this->prev = NULL;
    }
};

class DoubleLinkedList{
    public:
    Node*tail, * front;
    DoubleLinkedList(){
        tail = front = nullptr;
    }
    void push_back(int d){
        Node*node = new Node(d);
        if (tail == nullptr){
            front = tail = node;
        }else{
            node->prev = tail;
            tail->next = node;
            tail = node;
        }
    }
    void push_front(int d){
        Node*node = new Node(d);
        if (front == nullptr){
            front = tail = node;
        }else{
            front->prev = node;
            node->next=front;
            front = node;
        }
    }
    void pop_back(){
        if (tail != nullptr){
            tail=tail->prev;
            if (tail!=nullptr){
                tail->next = nullptr;
            }else{
                front = nullptr;
            }
        }
    }
    void pop_front(){
        if (front!=nullptr){
            front = front->next;
            if (front!=nullptr){
                front->prev=nullptr;
            }else{
                tail = nullptr;
            }
        }
    }
    void delete(Node*node){
        if (node==front){
            pop_front();
        }else if (node == tail){
            pop_back();
        }else{
            Node*a=node->prev;
            Node*b=node->next;
            a->next = b;
            b->prev = a;    // with pointer
            delete node;
        }
    }
    void del(int d){
        if (d==front->data){
            pop_front();
        }else if (d == tail->data){
            pop_back();
        }else{
            Node*cur = front;
            while(cur->next!=nullptr && cur->data!=d){
                cur = cur->next;
            }
            Node*a=cur->prev;
            Node*b=cur->next;
            a->next = b;
            b->prev = a;
            delete cur;

        }
    }
}