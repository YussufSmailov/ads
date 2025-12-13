#include <bits/stdc++.h>
using namespace std;

const int INF=100000000;

int main(){
    int s; cin >> s;
    int n,m; cin >> n >> m;
    vector<vector<pair<int, int> > > adj(n);
    for(int i=0; i<m; i++){
        int u,v,w; cin >> u >> v >> w;
        adj[u].push_back(make_pair(v,w));
    }
    vector<int> d(n, INF), p(n, -1);
    vector<bool> used(n, false);
    //iterative approach
    for(int i=0; i<n; i++){
        int v = -1;
        for(int j=0; j<n; j++){
            if (!used[j] && (v==-1 || adj[j]<adj[v])){
                v=j;
            }
        }
        if(v==-1 || d[v]==INF) break;
        used[v]=true;
        for(const auto& e:adj[v]){
            int to=e.first;
            int len=e.second;
            if (d[v]+len<d[to]){
                d[to]=d[v]+d[len];
                p[to]=v;
            }
        }
    }
    //heapapproach
    priority_queue< pair<long long, int>, vector<pair<long long,int>>, greater<pair<long long,int>> > pq;
    pq.push({0 ,s});
    d[s]=0;
    while(!pq.empty()){
        pair<long long, int> cur=pq.top();
        pq.pop();
        long long dist=cur.first;
        int v = cur.second;
        if (dist!=d[v]) continue;
        for(int i=0; i<adj[v].size(); i++){
             int to = adj[v][i].first;
            int len = adj[v][i].second;

            if (d[v] + (long long)len < d[to]) {
                d[to] = d[v] + (long long)len;
                p[to] = v;
                pq.push(make_pair(d[to], to));
            }
        }
    }
}