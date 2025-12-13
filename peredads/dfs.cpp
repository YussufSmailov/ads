#include<bits/stdc++.h>

using namespace std;
int n;
vector<int> adj[100];
vector<bool> visited(n, false);

void dfs(int v){
    visited[v]=true;
    for(int i=0; i<adj[v].size(); i++){
        int u=adj[v][i];
        if (!visited[u]){
            dfs(u);
        }
    }
}


