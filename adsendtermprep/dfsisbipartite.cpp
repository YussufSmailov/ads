#include<iostream>
#include<vector>
using namespace std;

vector<int> adj[100];
bool visited[100];
int color[100];

bool dfs_bip(int v, int col){
    visited[v]=true;
    for(int i=0; i<adj[v].size(); i++){
        int u=adj[v][i];
        if (color[u]=0){
            color[u]=3-col;
        } else if (color[u]==col){
            return false;
        }
    }
}


bool bipartite(int start){
    for(int i=0; i<6; i++){
        if (color[i]==0){
            if (!dfs_bip(i , 1)){
                return false;
            }
        }
    }
}



int main(){
    for(int i=0; i<6;i++){
        visited[i]=false;
        color[i]=0;
    }

}