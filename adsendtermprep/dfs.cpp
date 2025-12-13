#include<iostream>
#include<vector>
using namespace std;

const int MAXN = 100;
vector<int> adj[MAXN];
bool visited[MAXN];
int n;

void DFS(int v){
    visited[v]=true;
    cout<<v<<" ";
    for(int i=0; i<adj[v].size(); i++){
        int u =adj[v][i];
        if (!visited[u]){
            DFS(u);
        }
    }
}

int main(){
    int n =6;
    for(int i=0; i<n; i++){
        visited[i]=false;
    }
}