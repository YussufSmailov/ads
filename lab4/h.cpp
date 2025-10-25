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



void preorder(Node*node){
    Node* root=node;
    if(!root){
        return;
    }
    cout<<root->data<<' ';
    preorder(root->left);
    preorder(root->right);
}
int S=0;
void to_gst(Node*root){
    if (!root){
        return;
    }
    to_gst(root->right);
    S+=root->data;
    root->data=S;
    to_gst(root->left);
}

 void inorder_print(Node* root) {
  
    if (!root) return;
    inorder_print(root->right);
    cout << root->data << ' ';
    inorder_print(root->left);
}



int main(){
    int n,x;
    cin >> n;
    Node*root=nullptr;
    for(int i=0; i<n; i++){
        cin >> x;
        bt_insert(root, x);
    }
    to_gst(root);
    inorder_print(root);

}