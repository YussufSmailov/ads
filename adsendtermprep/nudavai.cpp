#include<bits/stdc++.h>
using namespace std;
int n;
bool visited[100];
vector<int>color(n,0);
vector<int> adj[100];
vector<bool> recStack(n, false);

bool dfs_bip(int v, int col){
    visited[v]=true;
    for(int i=0; i<adj[v].size();i++){
        int u=adj[v][i];
        if (color[u]==0){
            color[u]=3-col;
        } else if (color[u]==col){
            return false;
        }
    }

}


bool bipartite(){
    for(int i=0; i<n;i++){
        if (!visited[i]){
            if(!dfs_bip(i,1)){
                return false;
            }
        }
    }
}



bool dfs_cycle(int v, int par){
    visited[v]=true;
    for(int i=0; i<adj[v].size(); i++){
        int u=adj[v][i];
        if (!visited[u]){
            dfs_cycle(u, v);
            return true;
        }
        if (u!=par){
            return true;
        }
    }
    return false;
}




bool has_cycle(){
    for(int i=0; i<n;i++){
        if (!visited[i]){
            if (dfs_cycle(i,-1)){
                return true;
            }
        }
    }
}


bool dfs_dir_cycle(int v, int par){
    visited[v]=true;
    recStack[v]=true;
    for(int i=0; i<adj[v].size(); i++){
        int u = adj[v][i];
        if (!visited[u]){
            dfs_dir_cycle(u, v);
            return true;
        }
        if (recStack[u]){
            return true;
        }

    }
    return false;
}


bool has_dir_cycle(){
    for(int i=0; i<n;i++){
        if (!visited[i]){
            if (dfs_dir_cycle(i,-1)){
                return true;
            }
        }
    }
}



void dfs(int start){
    int v=start;
    visited[v]=true;
    for(int i=0; i<adj[start].size(); i++){
        int u = adj[v][i];
        if (!visited[u]){
            dfs(u);
        }
    }
}


bool dfs_path(int v, int target){
    if (v==target){
        return true;
    }
    visited[v]=true;
    for(int i=0; i<adj[v].size(); i++){
        int u=adj[v][i];
        if (!visited[u]){
            dfs_path(u, target);
            return true;
        }
    }
    return false;
}

void path(){
    int target;
    for(int i=0; i<n;i++){
        if (!visited[i]){
            dfs_path(i, target);
        }
    }
}