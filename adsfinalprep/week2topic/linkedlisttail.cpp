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
    int sz;
    Node* head;
    Node* tail;

    LinkedList(){
        sz = 0;
        head = tail = nullptr;
    }

    void push_back(int d){
        Node* node = new Node(d);
        if (head == NULL){
            head = tail = node;
        } else {
            tail->next = node;
            tail = node;
        }
        sz++;
    }

    // ✅ FIXED
    void pop_back(){
        if (head == nullptr) return;

        // если 1 элемент
        if (head == tail){
            delete head;
            head = tail = nullptr;
            sz = 0;
            return;
        }

        Node* cur = head;
        while (cur->next != tail){
            cur = cur->next;
        }
        delete tail;
        tail = cur;
        tail->next = nullptr;
        sz--;
    }

    // ✅ FIXED
    void push_front(int d){
        Node* node = new Node(d);
        if (head == nullptr){
            head = tail = node;
        } else {
            node->next = head;
            head = node;
        }
        sz++;
    }

    // ✅ FIXED
    void pop_front(){
        if (head == nullptr) return;

        Node* temp = head;
        head = head->next;
        delete temp;

        if (head == nullptr) tail = nullptr;
        sz--;
    }

    // ✅ FIXED
    void del(int d){
        if (head == nullptr) return;

        // удалить голову
        if (head->data == d){
            pop_front();
            return;
        }

        Node* cur = head;
        while (cur->next != nullptr && cur->next->data != d){
            cur = cur->next;
        }

        // если не нашли
        if (cur->next == nullptr) return;

        Node* toDel = cur->next;
        cur->next = toDel->next;

        // если удаляем хвост
        if (toDel == tail) tail = cur;

        delete toDel;
        sz--;
    }

    void print_list(){
        Node* cur = head;
        while(cur != nullptr){
            cout << cur->data << " ";
            cur = cur->next;
        }
    }
};

int main(){
    LinkedList ll;
    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
    ll.push_back(5);
    ll.push_back(6);
    ll.push_back(7);

    ll.print_list();
    cout << endl;

    ll.pop_back();
    ll.pop_front();
    ll.del(2);
    ll.del(6);

    ll.print_list();
}
