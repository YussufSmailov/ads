#include<iostream>
#include<vector>
#include<queue>
using namespace std;

const int MAXN = 100;
vector<int> adj[MAXN];
bool visited[MAXN];
int n;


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
        cout<<v<<" ";
        for(int i=0; i<adj[v].size(); i++){
            int u=adj[v][i];
            if (!visited[u]){
                visited[u]=true;
                q.push(u);
            }
        }
    }
}


//BFS with distance tracking

void BFS_dis(int source){
    queue<int> q;
    int distance[MAXN];

    for(int i=0; i<n; i++){
        visited[i]=false;
        distance[i]=-1;
    }
    q.push(source);
    visited[source]=true;
    distance[source]=0;
    while(!q.empty()){
        int v=q.front();
        q.pop();
        for(int i=0; i<adj[v].size(); i++){
            int u=adj[v][i];
            if (!visited[u]){
                q.push(u);
                visited[u]=true;
                distance[u]=distance[v]+1;
            }
        }
    }
    cout << "Distances from vertex " << source << ":" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Vertex " << i << ": ";
        if (distance[i] == -1)
            cout << "unreachable" << endl;
        else
            cout << distance[i] << endl;
    }
}



int main(){
    n=6;
    addEdge(0, 1);
    addEdge(0,2);
    addEdge(1,3);
    addEdge(1,4);
    addEdge(2,5);
    BFS(0);
    cout<<endl;
    BFS_dis(0);
}