#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    const int inf=1e9;
    vector<vector<pair<int,int>>> g(n);
    for(int i=0; i<n;i++){
        int x,y,w;
        g[x].push_back({y,w});
        g[y].push_back({x,w});
    }
    vector<int> key(n, inf), parent(n, -1);
    vector<bool> visited(n, false);
    for(int i=0; i<n;i++){
        int v = -1;
        for(int j=0; j<n; j++){
            if (!visited[j] && (v==-1 || key[j]<key[v])){
                v=j;
            }
        }
        for(const auto& e:g[v]){
            int w=e.second;
            int to=e.first;
            if (!visited[to] && w<key[to]){
                key[to]=v;
            }
        }
    }
}