#include<iostream>

using namespace std;

struct Node{
    int data;
    Node*right;
    Node*left;
    Node(int x): data(x), left(nullptr), right(nullptr){}
};

void bt_insert(Node*&root, int val){
    if (root==nullptr){
        root = new Node(val);
        return;
    }
    else{
        if (val<root->data) bt_insert(root->left, val);
        else bt_insert(root->right, val);
    }

}

Node* search(Node*root, int target){
    if (target==root->data)return root;
    else{
        if (target<root->data)  return search(root->left, target);
        else  return search(root->right, target);
    }
}



int countNodes(Node* root) {
    if (root == nullptr) return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}

int main(){
    int a, x;
    Node*root=NULL;
    cin >> a ;
    for(int i=0; i<a; i++){
        string com; int val;
        cin>>com>>val;
        int count_for_ins=0;
        int count_for_del=0;
        if (com=="insert" && count_for_ins==0){
            bt_insert(root, val);
                        
        }
    }
    cin >> x;
    Node*contain=search(root, x);
    cout<<countNodes(contain);
  
}