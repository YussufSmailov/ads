#include<iostream>

using namespace std;

struct Node{
    Node*left;
    Node*right;
    int data;
    Node(int d): data(d), left(nullptr), right(nullptr) {}
};


void insert(Node*&root, int val){
    if (root==NULL){
        root = new Node(val);
        return;
    }
    if (val<root->data) insert(root->left, val);
    else{
        insert(root->right, val);
    }
}

Node*find_max(Node*node){
    Node*cur=node;
    while(cur->right){
        cur= cur->right;
    }
    return cur->right;
}

void deletee(Node*node, int val){
    if (val<node->data) deletee(node->left, val);
    else if (val>node->data) deletee(node->right, val);
    else{
        if (node->right==NULL && node->left==NULL){
            delete node;
            node=nullptr;
        }
        else if (node->left==NULL){
            Node*temp = node;
            node=node->right;
            delete temp;
        }
        else if (node->right==NULL){
            Node*temp = node;
            node=node->left;
            delete temp;
        }else{
            Node*temp=find_max(node->left);
            node->data=temp->data;
            node->left=deletee(node->left, temp->data);
        }
        return node;
    }
}

int count(Node*node){
    if (!node) return 0;
    return 1+ count(node->left) + count(node->right);
}

int height(Node*node){
    if (!node) return 0;
    return 1+ max(height(node->left), height(node->right));
}

int diam = 0;

int depth(Node*node){
    if (!node) return 0;
    int L=depth(node->left);
    int R=depth(node->right);
    diam = max(diam, L+R);
    return 1+max(L,R);
}