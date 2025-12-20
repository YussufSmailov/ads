#include<iostream>
#include<vector>

using namespace std;

struct Node{
    int data;
    Node*left, *right;
    Node(int x): data(x), left(nullptr), right(nullptr) {}
};

void bt_insert(Node*root, int val){
    if (root == nullptr){
        root = new Node(val);
        return;
    }else{
        if (val<root->data) bt_insert(root->left, val);
        else bt_insert(root->right, val);
    }
}

Node* find_max(Node*node){
    if (node==nullptr) return NULL;
    while(node->rigth!=NULL){
        node=node->right;
    }
    return node;
}

Node* find_min(Node*node){
    if (node==nullptr) return NULL;
    while(node->left!=NULL){
        node = node->left;
    }
    return node;
}

Node*search(Node*node, int val){
    if (node==nullptr) return NULL;
    if (val == node->data) return node;
    if (val<node->data) search(node->left, val);
    else search(node->right, val)
    
}


Node* delete_node(Node*node, int val){
    if (val<node->data){
        delete_node(node->left, val);
    }
    else if (val>node->data){
        delete_node(node->right, val);
    }
    else{
        if (node->right == NULL && node->left == NULL){
            delete node;
            node = NULL;
        }
        else if(node->left == NULL){
            Node*temp = node;
            node=node->right;
            delete temp;
        }
        else if (node->right == NULL){
            Node*temp = node;
            node = node->left;
            delete temp;
        }
        else{
            Node*temp=find_max(node->left);
            node->data=temp->data;
            node->left = delete_node(node->left, temp->data);
        }
        return node;
    }
void inOrder(Node*node){
    if (node==nullptr) return;

    inOrder(node->left);
    cout<<node->data;
    inOrder(node->right);
}

int height(Node*node){
    if (node==nullptr) return 0;
    else{
        return 1+max(height(node->right), height(node->left));
    }
}

int count(Node*node){
    if (node==nullptr){
        return 0;
    }
    else{
        return 1+ count(node->left) + count(node->right);
    }
}

int diameter = 0;

int depth(Node*node){
    if (node==NULL) return 0;
    int L =depth(node->left);
    int R = depth(node->right);
    diameter = max(diameter, L+R);
    return 1+max(L,R);
}
    
}