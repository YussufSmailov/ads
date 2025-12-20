#include<iostream>

using namespace std;

class Node{
    public:
    Node*next;
    int data;
    Node(){
        this->data = data;
        this->next = nullptr;
    }
}

class Stack{
    public:
    Node*top;
    int sz;
    Stack(){
        top = nullptr;
        sz = 0;
    }
    void push(int d){
        if (top==nullptr){
            top = node;

        }else{
            node->next = top;
            top = node;
        }
        sz++;
    }
    void pop(){
        if (top==nullptr) return;
        else{
            Node*temp = top;
            top=top->next;
            delete temp;
            sz--;
        }
    }
}