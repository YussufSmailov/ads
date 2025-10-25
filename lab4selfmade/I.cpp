#include<iostream>
#include<map>
using namespace std;
struct Node{
    int data;
    Node*right;
    Node*left;
    Node(int x): data(x), left(nullptr), right(nullptr) {}
};

void bt_insert(Node*&root, int val){
    if (root==nullptr){
        root=new Node(val);
        return;
    }
    else{
        if (val<root->data) bt_insert(root->left, val);
        else bt_insert(root->right, val);
    }
}

Node*minNode(Node*root){
    Node*cur=root;
    while(cur->left!=nullptr){
        cur=cur->left;
    }
    return cur;
}

Node*delete_node(Node*root, int target){
    if(target<root->data) root->left=delete_node(root->left, target);
    else if (target>root->data) root->right=delete_node(root->right, target);
    else{
        if (root->left==nullptr){
            Node*r = root->right;
            delete root;
            return r;
        }
        if (root->right==nullptr){
            Node*l = root->left;
            delete root;
            return l;
        }
        Node * succ=minNode(root->right);
        root->data=succ->data;
        root->right = delete_node(root->right, succ->data);
    }
    return root;
}

int main(){
    map<int, int> m;
    int n; cin >> n;
    Node*root=NULL;
    for(int i=0; i<n; i++){
        string command; int val;
        cin >> command >> val;
        if (command=="insert"){
            if (m[val]!=0)m[val]++;
            else{
                m[val]++;
                bt_insert(root, val);
            }
        }
        else if (command=="cnt") cout <<m[val]<<'\n';
        else{
            if (m[val]>0){
                m[val]--;
                if (m[val]==0){
                    root=delete_node(root, val);
                }
            }
            

        }
    }
}