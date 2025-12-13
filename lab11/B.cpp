#include <bits/stdc++.h>
using namespace std;

const int INF=100000000;

int main(){
  
    int n,m; cin >> n >> m;
    vector<vector<pair<int, int> > > adj(n);
    for(int i=0; i<m; i++){
        int u,v,w; cin >> u >> v >> w;
        adj[u].push_back(make_pair(v,w));
        adj[v].push_back({u,w});
    }
    int s,a,b,f;
    cin >> s >> a >> b >> f;
    
    
    
    priority_queue< pair<long long, int>, vector<pair<long long,int>>, greater<pair<long long,int>> > pq;
    

    vector<long long> ds(n, INF);
    ds[s]=0;
    pq.push({0,s});
    while(!pq.empty()){
        pair<long long, int> cur=pq.top();
        pq.pop();
        long long dist=cur.first;
        int v = cur.second;
        if (dist!=ds[v]) continue;
        for(int i=0; i<adj[v].size(); i++){
             int to = adj[v][i].first;
            int len = adj[v][i].second;

            if (ds[v] + (long long)len < ds[to]) {
                ds[to] = ds[v] + (long long)len;
           
                pq.push(make_pair(ds[to], to));
            }
        }
    }



     vector<long long> da(n, INF);
    da[a]=0;
    pq.push({0,a});
    while(!pq.empty()){
        pair<long long, int> cur=pq.top();
        pq.pop();
        long long dist=cur.first;
        int v = cur.second;
        if (dist!=da[v]) continue;
        for(int i=0; i<adj[v].size(); i++){
             int to = adj[v][i].first;
            int len = adj[v][i].second;

            if (da[v] + (long long)len < da[to]) {
                da[to] = da[v] + (long long)len;
           
                pq.push(make_pair(da[to], to));
            }
        }
    }





     vector<long long> db(n, INF);
    db[b]=0;
    pq.push({0,b});
    while(!pq.empty()){
        pair<long long, int> cur=pq.top();
        pq.pop();
        long long dist=cur.first;
        int v = cur.second;
        if (dist!=db[v]) continue;
        for(int i=0; i<adj[v].size(); i++){
             int to = adj[v][i].first;
            int len = adj[v][i].second;

            if (db[v] + (long long)len < db[to]) {
                db[to] = db[v] + (long long)len;
           
                pq.push(make_pair(db[to], to));
            }
        }
    }
    cout<<min(ds[a]+da[b]+db[f], ds[b]+db[a]+da[f]);
}