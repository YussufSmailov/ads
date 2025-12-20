#include<iostream>
using namespace std;

class Node{
    int data;
    Node*next;
    int data;
    Node(){
        this->next = nullptr;
        this->data = data;
    }
};

class Queue{
    int data;
    Node*front;
    Node*rear;
    int sz;
    Queue(){
        front=rear=nullptr;
        sz=0;
    }
    void push(int d){
        Node*node=new Node(d);
        if (empty()){
            front=rear=node;
        }else{
            rear->next =node;
            rear=node;
        }
        sz ++;
    }
    void pop(){
        if (empty()){
            return;
        }else{
            Node*temp=front;
            front=fron->next;
            delete temp;
        }
        if (front==nullptr) rear = nullptr;
        sz--;
    }

    bool empty(){
        return sz == 0;
    }
}