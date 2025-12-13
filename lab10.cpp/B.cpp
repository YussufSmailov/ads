#include<iostream>
#include<queue>
using namespace std;

int adj[101][101];
bool visited[101];
int dist[101];
int n;

int BFS(int source, int target){
    for(int i=0; i<n; i++){
        visited[i]=false;
        dist[i]=-1;
    }

    queue<int> q;
    q.push(source);
    dist[source]=0;
    visited[source]=true;
    while(!q.empty()){
        int v=q.front();
        q.pop();
        if (v==target){
            return dist[v];
        }
        for(int i=0 ; i<n;i++){
            if (adj[v][i]==1 && !visited[i]){
                visited[i]=true;
                dist[i]=dist[v]+1;
                q.push(i);
            }
        }
    }
    return -1;
}






int main(){
     cin >> n;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin >> adj[i][j];
        }
    }
    int  x,y; cin >>x>>y;
    x--;
    y--;
    cout<<BFS(x,y);
}
