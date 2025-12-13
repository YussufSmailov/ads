#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<pair<int, pair<int,int> > > g;

int n,m,x,y,l;

int p[100];
int r[100];

int find(int v){
    if (p[v]==v){
        return v;
    }
    p[v]=find(p[v]);
    return p[v];
}

void union_set(int v, int u){
    v=find(v);
    u=find(u);
    if (r[u]>r[v]){
        p[v]=u;
    }else if (r[u] < r[v]){
        p[u]=v;
    }
    else{
        p[u] = v;
        r[v]++;
    }
}

int main(){
    cin >> n >> m;
    for(int i=0; i<m; i++){
        cin >> x >> y >> l;
        x--; y--;
        g.push_back(make_pair(l, make_pair(x,y)));
    }
    sort(g.begin(), g.end());
    for(int i=0; i<n; i++){
        p[i]=i;
    }
    for(int i=0; i<m;i++){
        x=g[i].second.first;
        y=g[i].second.second;
        if (find(x) != find(y)){
            cout << x <<" "<<y<<endl;
            union_set(x,y);
        }
    }
}