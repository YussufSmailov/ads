#include<iostream>
#include<vector>

using namespace std;

int main(){
    int n,m;
    int INF=1000;
    vector<vector<pair<int,int> > > g(n);
    //add_edge()
    vector<int> d(n, INF);
    vector<int> p(n,-1);
    vector<bool> used(n, false);
    for(int i=0; i<n; i++){
        int v=-1;
        for(int j=0; j<n;j++){
            if(!used[j] && (v==-1 || d[j]<d[v])){
                v=j;
            }
        }
        if (v==-1 || d[v]==INF) break;
        for(const auto& e:g[v]){
            int to=g.first;
            int len=g.second;
            if ()
        }
    }
}