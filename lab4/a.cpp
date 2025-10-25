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

bool traverse(string s, Node*node){
    Node*cur=node;
    int n=s.size();
    for(int i=0; i<n; i++){
        if(cur==nullptr) return false;
        else if(s[i]=='L') cur=cur->left;
        else{
            cur=cur->right;
        }
    }
    if(cur==nullptr){
        return false;
    } 
    else{
        return true;
    }
}




int main(){
    int a,b;
    cin >> a >> b;
    Node*root=NULL;
    for(int i=0; i<a; i++){
        int x;
        cin >> x;
        bt_insert(root, x);
    }
    string s;
    for(int i=0; i<b; i++){
        cin >> s;
        bool ans=traverse(s, root);
        if (ans){
        cout<<"YES"<<endl;
    }
        else{
          cout<<"NO"<<endl;
        }
    }
}