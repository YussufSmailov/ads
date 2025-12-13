#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int n;

vector<int> adj[5005];
bool red[5005];
bool visited[5005];
int dist[5005];

void addEdge(int u, int v){
    adj[u].push_back(v);
    adj[v].push_back(u);
}



int bfs(int source){


    queue<int> q;

    for(int i=0; i<n; i++){
        visited[i]=false;
        dist[i]=-1;
    }
    dist[source]=0;
    q.push(source);
    visited[source]=true;
    if (red[source]){
        return 0;
    }
    while(!q.empty()){
     
        int v=q.front(); q.pop();
        
        for(int i=0; i<adj[v].size(); i++){
            int u=adj[v][i];
            if (!visited[u]){
                if (red[u]==true){
                    return dist[v]+1;
                }else{
                    
                    dist[u]=dist[v]+1;
                    q.push(u);
                    visited[u]=true;
                }
            }
        }
    }
    return -1;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    vector<int> hansi_flick;
    int m,q;
    cin >> n >> m >> q;
    for(int i=0; i<m; i++){
        int x,y; 
        cin >> x >> y;
        x--; y--;
        addEdge(x,y);
    }

    for(int i=0; i<n; i++){
        visited[i]=false;
        red[i]=false;
    }
 
    for(int i=0; i<q; i++){
        int com, vert;
        cin >> com >> vert;
        vert--;  
        if (com==1){
            red[vert]=true;
        }       
        if (com==2){
       
            int ans=bfs(vert);
            cout<<ans<<'\n';
        }
    }
  
}