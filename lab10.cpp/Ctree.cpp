#include<iostream>
#include<vector>
#include<map>
#include<queue>
using namespace std;
map<int, int> parent;
vector<int> path;
struct Node{
    int data;
    Node*left;
    Node*right;
    Node(int x): data(x), left(nullptr), right(nullptr){}
};

void bt_insert(Node*&root, int val){
    if(root==nullptr){
        root = new Node(val);
        return;
    }
    else{
        if(val<root->data) bt_insert(root->left, val);
        else bt_insert(root->right, val);
    }
}

bool bfs(int target, Node*node){
    queue<Node*>q;
    q.push(node);
    while(!q.empty()){
        
        for (int i=0; i<q.size(); i++){
            Node*cur=q.front(); q.pop();
            if (cur->data==target){
                break;
            }
            if (cur->right){
                q.push(cur->right);
                parent[cur->right->data]=cur->data;
            }
            if (cur->left){
                q.push(cur->left);
                parent[cur->left->data]=cur->data;
            }
        }
    }
    int current=target;
    while(current!=-1){
        path.push_back(current);
        current=parent[current];
    }
}

int main(){
    int a,b;
    
    cin >> a >> b;
    vector<int> v;
    Node*root=NULL;
    v.push_back(a);
    int x,y;
    for(int i=0; i<v.size(); i++){
        x=v[i]-1;
        y=v[i]*2;
        v.push_back(x);
        v.push_back(y);
        parent[x]=-1;
        parent[y]=-1;
        if (x==b || y == b){
            break;
        } 
    }
    for(int i=0; i<v.size(); i++){
        bt_insert(root, v[i]);
    }
    for(int i=0; i<path.size(); i++){
        cout<<path[i]<<" ";
    }
    
}
ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    cin >> a >> b;

    if (a == b) {
        cout << 0 << "\n";
        return 0;
    }
    if (a > b) {
        cout << (a - b) << "\n";
        for (int x = a - 1; x >= b; --x) {
            cout << x << ' ';
        }
        return 0;
    }