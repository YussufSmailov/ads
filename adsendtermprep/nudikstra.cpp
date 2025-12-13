#include<bits/stdc++.h>
using namespace std;


int main(){
    const int inf = 1e9;
    int n,m; 
    vector<vector<pair<int,int>>> g(n);
    for(int i=0; i<m;i++){
        int x,y,w;
        g[x].push_back({y,w});
    }
    vector<bool> used(n,false);
    vector<int> dist(n, inf);
    for(int i=0; i<n; i++){
        int v = -1;
        for(int j=0; j<n;j++){
            if(!used[j] && (v==-1 || dist[j]<dist[v])){
                v=j;
            }
        }
        if (v==-1 || dist[v]==inf) break;

        for(const auto& e: g[v] ){
            int len=e.second;
            int to=e.first;
            if (len+dist[v]<dist[to]){
                dist[to]=len+dist[v];
            }
        }
    }
}