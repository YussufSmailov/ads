#include<bits/stdc++.h>
using namespace std;

struct Node{
    int val;
    Node *right;
    Node *left;
    Node(int x) : val(x), left(NULL), right(NULL) {}
};

void insert(Node* &root, int val){
    if(root==NULL){
        root=new Node(val);
        return;
    }
    if(val<root->val)insert(root->left, val);
    else{insert(root->right, val);}
}

int diameter=0;
int depth(Node* root) {
    if(root == NULL) return 0;
    int L = depth(root->left);
    int R = depth(root->right);
    diameter = max(diameter, L + R);
    return 1 + max(L, R);
}




int main(){
    int n;
    Node*root=NULL;
    cin >>n;
    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        insert(root, x);
    }
    depth(root);
    cout << diameter + 1 << endl;
}