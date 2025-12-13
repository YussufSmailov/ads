#include<bits/stdc++.h>
using namespace std;

struct Edges{int u,v,w;};

int main(){
    int n,m;
    vector<Edges> edg(m);
    for(auto& e:edg){
        cin >> e.u >> e.v >> e.w;
    }
    const int inf=1e9;
    vector<int> dist (n, inf);
    int s; dist[s]=0;
    for(int i=0; i<n-1; i++){
        bool changed=false;
        for(auto e: edg){
            int u=e.u;
            int v=e.v;
            int w=e.w;
            if (dist[u]!=inf && dist[u] + w <dist[v]){
                dist[v]=dist[u]+w;
                bool changed=true;
            }
        }
    }

}

