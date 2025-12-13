#include<bits/stdc++.h>

using namespace std;
int n;
vector<int> adj[100];
vector<bool> visited(n,false);
stack<int> st;

void dfs_topo(int v){
    visited[v]=true;
    for(int i=0; i<adj[v].size(); i++){
        int u=adj[v][i];
        if (!visited[u]) dfs_topo(u);
    }
    st.push(v);

}


void topo(){
    for(int i=0; i<n;i++){
        if (!visited[i]){
            dfs_topo(i);
        }
    }
    while(!st.empty()){
        cout<<st.top();
        st.pop();
    }
}