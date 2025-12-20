#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;
    Node(int data){
        this->data = data;
        this->next = NULL;
    }
};

class LinkedList{
public:
    Node* head;
    int sz;

    LinkedList(){
        head = NULL;
        sz = 0;
    }

    void push_back(int d){
        Node* node = new Node(d);
        if (head == nullptr){
            head = node;
        } else {
            Node* cur = head;
            while(cur->next != nullptr){
                cur = cur->next;
            }
            cur->next = node;
        }
        sz++;
    }

    // ✅ FIXED
    void pop_back(){
        if (head == nullptr) return;          // empty list
        if (head->next == nullptr){           // one element
            delete head;
            head = nullptr;
            sz--;
            return;
        }
        Node* cur = head;
        while(cur->next->next != nullptr){
            cur = cur->next;
        }
        delete cur->next;
        cur->next = nullptr;
        sz--;
    }

    void push_front(int d){
        Node* node = new Node(d);
        node->next = head;
        head = node;
        sz++;
    }

    void pop_front(){
        if (head == NULL) return;
        Node* cur = head;
        head = head->next;
        delete cur;
        sz--;
    }

    void print_list(){
        Node* cur = head;
        while(cur != nullptr){
            cout << cur->data << " ";
            cur = cur->next;
        }
    }

    // ✅ FIXED
    void del(int d){
        if (head == nullptr) return;          // empty list

        if (head->data == d){                 // delete head
            pop_front();
            return;
        }

        Node* cur = head;
        while(cur->next != nullptr && cur->next->data != d){
            cur = cur->next;
        }

        if (cur->next == nullptr) return;     // not found

        Node* temp = cur->next;
        cur->next = temp->next;
        delete temp;
        sz--;
    }

    void reverse(){
        Node*cur=head;
        Node*prev=nullptr;
        while(cur!=nullptr){
            Node*next=cur->next;
            cur->next=prev;
            prev=cur;
            cur=next;
        }
    }
    void del(int d){
        if (head->data == d){
            pop_front();
            return;
        }
        Node*cur = head;
        while(cur->next!=nullptr && cur->next->data!=d){
            cur=cur->next;
        }
        Node*temp=cur->next;
        cur->next = cur->next->next;
        delete temp;
        
    }
};

int main(){
    LinkedList ll;
    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
    ll.push_back(5);

    ll.print_list();
    cout << endl;

    ll.pop_back();
    ll.pop_front();
    ll.del(3);

    ll.print_list();
}
