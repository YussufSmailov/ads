#include<bits/stdc++.h>

using namespace std;
int n;
vector<int> adj[100];
vector<bool> visited(n, false);
vector<int> path;
vector<bool> recStack(n, false);
bool dfs(int v, int par){
    visited[v]=true;
    recStack[v]=true;
    path.push_back(v);

    for(int i=0; i<adj[v].size(); i++){
        int u=adj[v][i];
        if (!visited[u]){
            dfs(u);
            return true;
        } else if (recStack[u]){
            return true;
        }
    }
    recStack[v]=false;
    return false;
}

bool cycle(){
    for(int i=0; i<n;i++){
        if (visited[i]){
            dfs(i);
            return true;
        }
    }
}

