#include<bits/stdc++.h>

using namespace std;
int n,m,x,y,w;
vector<int> adj[100];
vector<pair<int, pair<int, int>>> g(n);

int p[100];
int r[100];

int find(int v){
    if (p[v]==v){
        return v;
    }
    p[v]=find(p[v]);
    return p[v];
}

void union_set(int u, int v){
    int u=p[u];
    int v=p[v];
    if (r[u]>r[v]){
        p[v]=u;
    }else if (r[v]>r[u]){
        p[u]=v;
    }else{
        p[u]=v;
        r[v]++;
    }
}


int main(){
    for(int i=0; i<m; i++){
        cin >> x >> y >> w;
        g.push_back({w,{x,y}});
        g.push_back({w,{y,x}});
    }
    sort(g.begin(), g.end());
    for(int i=0; i<n;i++){
        p[i]=-1;
    }
    for(int i=0; i<n;i++){
        int x=g[i].second.first;
        int y=g[i].second.second;
        if (find(x)!=find(y)){
            union_set(x,y);
        }
    }


}