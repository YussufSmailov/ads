#include<iostream>
#include<vector>

using namespace std;


const int INF = 1000000000;

int main(){
    int n,m,s; cin >> n >> m >> s;
    vector<vector<pair<int, int> > > adj(n);
    for(int i=0; i<m; i++){
        int u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back({v,w});
    }
    vector<int> d(n, INF), p(n, -1);
    vector<bool> used(n, false);
    d[s]=0;
    for(int i=0; i<n; i++){
        int v = -1;
        for(int j=0; j<n; j++){
            if (!used[j] && (v==-1 || d[j]<d[v])){
                v=j;
            }
        }
        if (v == -1 || d[v]==INF) break;
        used[v]=true;
        for(const auto& e: adj[v]){
            int len=e.second;
            int to=e.first;
            if (d[v]+len<d[to]){
                d[to]=d[v]+d[len];
                p[to]=v;
            }
        }
    }
}