#include<bits/stdc++.h>
using namespace std;

int n;
vector<pair<int, pair<int,int>>>  g(n);
int m, x,y,l;

int p[100];
int r[100];


int find(int v){
    if (p[v]==v){
        return v;
    }

    p[v]=find(v);
    return p[v];
}

void unions(int v , int u){
    v=find(v);
    u=find(u);
    if(r[u]>r[v]){
        p[v]=u;
    }else if (r[v]>r[u]){
        p[u]=v;
    }else{
        r[u]=v;
        r[v]++;
    }
}



int main(){
    for(int i=0; i<m; i++){
        cin >> x >> y >>l;
        g.push_back({l,{x,y}});
    }
    sort(g.begin(), g.end());
    for(int i=0; i<n;i++){
        p[i]=-1;
    }
    for(int i=0; i<m;i++){
        x=g[i].second.first;
        y=g[i].second.second;
        if (find(x)!=find(y)){
            unions(x,y);
        }
    }
}