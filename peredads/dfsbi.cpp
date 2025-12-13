#include<bits/stdc++.h>

using namespace std;
int n;
vector<int> adj[100];

vector<int> color(n,0);
bool dfs_bip(int v, int c){
    
    for(int i=0; i<adj[v].size(); i++){
        int u=adj[v][i];
        if(color[u]==0){
            dfs_bip(u, 3-c);
            return false;
        }else if (color[u]==color[c]){
            return false;
        }
    }
    return true;
}


bool bip(){
    for(int i=0; i<n;i++){
        if (color[i]==0){
            if (!dfs_bip(i, 1)){
                return false;
            }
        }
    }
}
