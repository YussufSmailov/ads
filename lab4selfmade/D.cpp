#include<iostream>
#include<map>
using namespace std;

struct Node{
    Node*left;
    Node*right;
    int data;
    Node(int x ): data(x), left(nullptr), right(nullptr) {}
};

int bt_insert(Node*&root, int val){
    int level=1;
    if (root==nullptr){
        root = new Node(val); return 1;
    }
    Node*cur=root;
    while(true){
        if(val<cur->data){
            if (cur->left==nullptr){
                cur->left=new Node(val); 
                
                return level+1;    
            }
            else {cur=cur->left;  ++level;}


        }
        else{
            if(cur->right==nullptr){
                cur->right=new Node(val);
                 return level+1;
            }
            else {cur=cur->right; ++level;}
        }
    }
    
}


int main(){
    int n; cin >> n;
    map<int, int> m;
    Node*root=NULL;
    int level;
    int max_level=0;
    for(int i=0; i<n; i++){
        int temp; cin >> temp;
        level=bt_insert(root, temp);
        m[level]+=temp;
        max_level=max(max_level, level);
    }
    cout<<max_level<<endl;
    map<int, int>::iterator it;
    for(it=m.begin(); it!=m.end(); ++it){
        cout<<it->second<<' ';
    }
    return 0;
}