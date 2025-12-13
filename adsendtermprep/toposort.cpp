#include<iostream>
#include<vector>
#include<stack>
using namespace std;
int n;
vector<int> adj[100];
vector<bool> visited(false ,6);

stack<int> st;

void dfs_topo(int v){
    visited[v]=true;
    for(int i=0; i<adj[v].size(); i++){
        dfs_topo(adj[v][i]);
    }
    st.push(v);
}

void topologicalSort(){
    for(int i=0; i<n; i++){
        if (!visited[i]){
            dfs_topo(i);
        }
    }


    while(!st.empty()){
        cout<<st.top();
        st.pop();
    }
}

int main(){

}