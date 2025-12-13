#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int n;
int adj[1000][1000];
bool visited[101];


void addEdge(int u, int v){
    adj[u][v]=1;
    adj[v][u]=1;
}


void BFS(int source){
    queue<int> q;
    q.push(source);

    for(int i=0; i<n; i++){
        visited[i]=false;
    }
    visited[source]=true;
    while(!q.empty()){
        int v = q.front();
        q.pop();
        cout<<v<<" ";
        for(int i=0; i<n; i++){
            if (adj[v][i]==1 && !visited[i]){
                q.push(i);
                visited[i]=true;
            }
        }
    }


}




int main(){
    n = 6;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            int x,y;
            cin >> x >> y;
            x--; y--;
            addEdge(x,y);
        }
    }
    BFS(0);
}