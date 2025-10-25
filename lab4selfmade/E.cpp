#include <iostream>
#include <vector>
#include<queue>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int x) : data(x), left(nullptr), right(nullptr) {}
};


int shirina(Node*root){
    queue<Node*> q;
    q.push(root);
    int ans=0;
    while(!q.empty()){
        int sz=q.size();
        ans=max(sz, ans);
        for(int i=0; i<sz; i++){
            Node*r=q.front(); q.pop();
            if(r->left)q.push(r->left);
            if(r->right)q.push(r->right);
        }
    }
    return ans;
}


int main() {
    int n; 
    cin >> n;

    vector<Node*> nodes(n + 1);      
    for (int i = 1; i <= n; i++) 
        nodes[i] = new Node(i);

    for (int i = 0; i < n - 1; i++) {
        int x, y, z;
        cin >> x >> y >> z;
        if (z == 0) nodes[x]->left = nodes[y];
        else nodes[x]->right = nodes[y];
    }
   
    Node* root = nodes[1];  
    cout<<shirina(root);         
}
