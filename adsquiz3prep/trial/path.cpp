#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;

int n;
vector<int> adj[1000];
bool visited[101];


void addEdge(int u, int v){
    adj[u].push_back(v);
}


void BFS(int source){
    queue<int> q;
    q.push(source);

    for(int i=0; i<n; i++){
        visited[i]=false;
    }
    visited[source]=true;
    while (!q.empty()){
        int v=q.front();
        q.pop();
        cout<<v<<" ";
        for(int i=0; i<adj[v].size(); i++){
            int u = adj[v][i];
            if (visited[u]==false){
                visited[u]=true;
                q.push(u);
            }
        }
    }

}

bool isBipartite(){
    queue<int> q;
    int color[n];
    for(int i=0; i<n;i++){
        color[i]=-1;
    }
    q.push(0);
    color[0]=0;
    while(!q.empty()){
        int v=q.front();
        q.pop();
        for(int i=0; i<adj[v].size(); i++){
            int u = adj[v][i];
            if (color[u]==-1){
                color[u]=1-color[v];
            }else if (color[u]==color[v]){
                return false;
            }
        }
    }
    return true;
}


vector<int> path(int target){
    queue<int> q;
    q.push(0);

    bool visited[1000];

    for(int i=0; i<n;i++){
        visited[i]=false;
    }
    visited[0]=true;
    int parent[1000];
    while(!q.empty()){
        int v = q.front();
        q.pop();
        for(int u : adj[v]){
            if (visited[u]==false){
                visited[u]=true;
                q.push(u);
                parent[u]=v;
            }
        }
    }
    if (visited[target]==false){
        cout<<"no way";
        return ;
    }
    int  current = target;
    vector<int> path;
    while(current!=-1)
    path.push_back(target);
    target=parent[target];
    reverse(path.begin(), path.end());
}


int distance(int begin, int target){
    queue<int> q;
    int distance[1000];
    int visited[1000];
    for(int i=0; i<n; i++){
        distance[i]=-1;
        visited[i]=false;
    }
    q.push(begin);
    distance[begin]=0;
    visited[begin]=true;
    while(!q.empty()){
        int v= q.front();
        q.pop();
        if (target==v){
            return distance[target];
        }
        for(int u : adj[v]){
            if (visited[u]==false){
                visited[u]=true;
                distance[u]=1+distance[v];
            }
        }
    }
    return -1;
}



int main(){
    n = 6;
    for(int i=0; i<7; i++){
        int x,y;
        cout<<"write x and y:"<<endl;
        cin >> x >> y;
        x--;
        y--;
        addEdge(x,y);
    }
    BFS(0);
}