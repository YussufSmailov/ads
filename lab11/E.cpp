#include<bits/stdc++.h>
using namespace std;
struct edge{
    int u,v,w;
};

int main(){
    const long long INF =4e18;
    int n; cin >> n;
    int a[n][n];
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin>>a[i][j];
        }
    }
    vector<edge> edges(n);
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(a[i][j]<10000){
                for(auto& e:edges){
                    e.u=i;
                    e.v=j;
                    e.w=a[i][j];
                }
            }
        }
    }
    vector<long long> dist(n, INF);
    dist[0]=0;
    vector<int> parent(n,-1);
    for(int i=0; i<n-1; i++){
        bool changed=false;
        for(int k=0; k<edges.size(); k++){
            int u=edges[k].u, v=edges[k].v, w=edges[k].w;
            if (dist[u] != INF && dist[u]+w<dist[v]){
                dist[v]=dist[u]+w;
                parent[v]=u;
                changed=true;
            }
        }
        if (!changed) break;
    }
    int x=-1;
    for(int k=0; k<edges.size(); k++){
        
        int u=edges[k].u, v=edges[k].v, w=edges[k].w;
        if (dist[u]!=INF && dist[u]+w<dist[v]){
            parent[v]=u;
            x=v;
            break;
        }
    }
    if (x==-1){
        cout<<"NO";
        return 0;
    }else{
        vector<int> cycle;
        int cur=x;
        cycle.push_back(x);
        cur=parent[x];
        while(cur!=x){
            cycle.push_back(cur);
            cur=parent[cur];
        }
        cycle.push_back(x);
        reverse(cycle.begin(), cycle.end());
        cout<<"YES"<<endl;
        cout<<cycle.size()<<endl;
        for(int i=0; i<cycle.size(); i++){
            cout<<cycle[i]<<" ";
        }
    }
}
