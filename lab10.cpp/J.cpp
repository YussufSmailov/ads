#include<iostream>
#include<vector>
#include<queue>
#include<map>
#include<algorithm>
using namespace std;

const int MAXN = 200000;
vector<int> adj[MAXN];

int parent[MAXN];
bool visited[MAXN];

int childcount[MAXN];

int n,m;

void addEdge(int u, int v){
    adj[u].push_back(v);
    adj[v].push_back(u);
}

void bfs(int source){
   
    queue<int> q;
    q.push(source);
    visited[source]=true;
    while(!q.empty()){
        int v=q.front(); q.pop();
        for(int i=0; i<adj[v].size(); i++){
            int u=adj[v][i];
            if (visited[u]==false){
                q.push(u);
                ma[v]++;
                childcount[v]++;
                parent[u]=v;
                visited[u]=true;
            }
        }
    }
}

int main(){
  
    cin >> n >> m;
    vector<int> v;
 
    for(int i=0; i<m; i++){
        int x,y; cin >> x >> y;
        x--; y--;
        addEdge(x,y);
        v.push_back(x);
        v.push_back(y);
    }

    sort(v.begin(), v.end());
    int root=v[0];

     for(int i=0; i<n; i++){
        visited[i]=false;
        parent[i]=-1;
        childcount[i]=0;
    }

    for (int i = 0; i < n; ++i) {
    if (!visited[i]) {
        bfs(i);  
        }
    }


    int cnt=0;    
   
    for(int i=0; i<n; i++){
        if (parent[i] == -1){
            cnt++;
        
        } 
        else if (childcount[i]>childcount[parent[i]]){
            cnt++;
        }
    }
    cout<<cnt;

   
}