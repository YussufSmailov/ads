#include<bits/stdc++.h>

using namespace std;


int main(){
    int n,m;
    vector<vector<pair<int,int> > > g(n);
    for(int i=0; i<m;i++){
        int x,y,w;
        g[x].push_back(make_pair(y,w));
        g[y].push_back(make_pair(x,w));
    }
    const int INF=1e9;
    vector<bool> used(n,false);
    vector<int> key(n, INF), parent(n, -1);
    for(int i=0; i<n;i++){
        int v=-1;
        for(int j=0; j<n;j++){
            if (!used[v] && (v==-1 || key[j]<key[v])){
                v=j;
            }
        }
        used[v]=true;
        for(const auto&e:g[v]){
            int w=e.second;
            int to=e.first;
            if (!used[to] && w<key[to]){
                key[to]=w;
            }
        }
    }
}