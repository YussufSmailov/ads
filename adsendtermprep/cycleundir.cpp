#include<iostream>
#include<vector>
using namespace std;

const int MAXN = 100;
vector<int> adj[MAXN];
bool visited[MAXN];
int n;

bool dfs_cycle(int v, int par){
    visited[v]=true;
    for(int i=0; i<adj[v].size(); i++){
        int u=adj[v][i];
        if (!visited[u]){
            dfs_cycle(u, v);
            return true;
        }
        else if (u!=par){
            return true;
        }

    }
    return false;
}

bool has_cycle(){
    for(int i=0; i<6; i++){
        if (!visited[i]){
            if (dfs_cycle(i, -1)){
                return true;
            }
        }
    }
}


int main(){
    int n =6;
    for(int i=0; i<n; i++){
        visited[i]=false;
    }
}