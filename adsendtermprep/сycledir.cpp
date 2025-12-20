#include<iostream>
#include<vector>
using namespace std;
//pseudocode
const int MAXN = 100;
vector<int> adj[MAXN];
bool visited[MAXN];
bool recStack[MAXN];
int n;

bool dfs_cycle(int v){
    visited[v]=true;
    recStack[v]=true;
    for(int i=0; i<adj[v].size(); i++){
        int u=adj[v][i];
        if (!visited[u]){
            dfs_cycle(u);
            return true;
        }
        else if (recStack[u]){
            return true;
        }

    }
    recStack[v]=false;
    return false;
}

bool has_cycle(){
    for(int i=0; i<6; i++){
        if (!visited[i]){
            if (dfs_cycle(i)){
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
    for(int i=0; i<n; i++){
        recStack[i]=false;
    }
}