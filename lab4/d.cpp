#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node *left;
    Node *right;
    Node(int x) : data(x), left(nullptr), right(nullptr) {}
};


void bt_insert(Node* &root, int val){
    if (root==nullptr){
        root = new Node(val);
    }
    if (val<root->data)
}




int main(){
    map<int, int> m;
    int n;
    cin >> n;
    int x;
    Node * root = nullptr;
    for(int i = 0; i < n; i++){
        cin >> x;
        bt_insert(root, x);
    }

}