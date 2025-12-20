#include<iostream>

using namespace std;

class Node{
    public:
    Node*next;
    int data;
    Node(){
        this->next = nullptr;
        this->data = data;
    }
};

class Queue{
    Node*front; Node*rear;
    Queue(){
        front = rear = nullptr;
    }
    void push(int d){
        Node*node= new Node(d);
        if (rear==nullptr){
            front = rear = node;
        }else{
            rear->next = node;
            rear = node;
        }
    }
    void pop(){
      if (head=nullptr) return;
      Node*temp=head;
      head = head->next;
      delete temp;
    }

}