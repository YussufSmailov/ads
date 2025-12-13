#include<iostream>
#include<vector>
#include<queue>
using namespace std;

const int MAXN = 100000;
vector<int> adj[MAXN];
bool visited[MAXN];
int n,m;


void addEdge(int u, int v){
    adj[u].push_back(v);
    adj[v].push_back(u);
}

void BFS(int source){
    queue<int> q;
    for(int i=0; i<n; i++){
        visited[i]=false;
    }
    visited[source]=true;
    q.push(source);
    while(!q.empty()){
        int v=q.front();
        q.pop();
  
        for(int i=0; i<adj[v].size(); i++){
            int u=adj[v][i];
            if (!visited[u]){
                visited[u]=true;
                q.push(u);
            }
        }
    }
}






int main(){
    cin >> n >> m;
    for(int i=0; i<m; i++){
        int x,y;
        cin >> x >> y;
        x--; y--;
        addEdge(x,y);
    }
    BFS(0);
    int x_c, y_c;
    cin >> x_c >> y_c;
    x_c--;
    y_c--;
    if (visited[x_c] && visited[y_c]){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
    
}