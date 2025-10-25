#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node *left;
    Node *right;
    
    Node(int x) : data(x), left(nullptr), right(nullptr) {}
};

void bt_insert(Node* &root, int val){
    if(root == nullptr) {
        root = new Node(val);
        return;
    }
    else {
        if(val < root->data) bt_insert(root->left, val);
        else bt_insert(root->right, val);
    }
}

Node* search(Node*node, int target){
    Node*cur=node;
    while (cur){
        if (cur->data == target){
            return cur;
        }
        else if (cur->data>target){
            cur=cur->left;
        }
        else{
            cur=cur->right;
        }
    }
    return nullptr;


}

void preorder(Node*node){
    Node* root=node;
    if(!root){
        return;
    }
    cout<<root->data<<' ';
    preorder(root->left);
    preorder(root->right);
}




int main(){
    int n,x;
    cin >> n;
    Node*root=nullptr;
    for(int i=0; i<n; i++){
        cin >> x;
        bt_insert(root, x);
    }
    int find;
    cin >> find;
    Node*need=search(root, find);
    if (need) preorder(need);
}