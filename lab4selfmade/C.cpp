#include<iostream>
using namespace std;

struct Node{
    int data;
    Node*right;
    Node*left;
    Node(int x): data(x), right(nullptr), left(nullptr) {}
};

void bt_insert(Node*&root, int val){
    if (root==nullptr){ root = new Node(val); return;}
    else{
        if(val<root->data) bt_insert(root->left, val);
        else bt_insert(root->right, val);
    }
}

Node* search(Node*&root, int target){
    Node*cur=root;
    if (cur->data==target) return cur;
    else{
        if (target<cur->data) return search (cur->left, target);
        else return search(cur->right, target);
    }
}

void preorder(Node*root){
    if (root == nullptr) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}


int main(){
    Node*root=NULL;
    int n; cin >> n;
    for(int i=0; i<n; i++){
        int temp;
        cin >> temp;
        bt_insert(root, temp);
    }
    int tl;
    cin >> tl;
    Node*arg=search(root, tl);
    preorder(arg);

}