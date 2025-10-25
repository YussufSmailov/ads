#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

struct Node{
    int data;
    Node*left;
    Node*right;
    Node(int x): data(x), left(nullptr), right(nullptr){}};

void bt_insert(Node*&root, int val){
    if(root==nullptr){
        root=new Node(val);
        return;
    }
    else{
        if(val<root->data)  bt_insert(root->left, val);
        else bt_insert(root->right, val);
    }
}
long long sum=0;
void reverse_inorder(Node*root){
    if(root==nullptr) return;
    reverse_inorder(root->right);
    sum+=root->data;

    cout<<sum<<' ';
    reverse_inorder(root->left);
}

int main(){
    int x; cin >>x;
    Node*root=NULL;
    for(int i=0; i<x; i++){
        int temp;
        cin >> temp;
        bt_insert(root, temp);
    }
    reverse_inorder(root);



}