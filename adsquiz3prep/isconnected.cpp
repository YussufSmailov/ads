#include<iostream>
#include<vector>
#include<queue>
using namespace std;

vector<int> adj[101];
bool visited[101];
int n;

void addEdge(int u, int v){
    adj[u].push_back(v);
    adj[v].push_back(u);
}

bool isConnected(){
    queue<int> q;
    int count=1;
    for(int i=0; i<n; i++){
        visited[i]=false;
    }
    visited[0]=true;
    q.push(0);
    while(!q.empty()){
        int v=q.front();
        q.pop();
        for(int i=0; i<adj[v].size(); i++){
            int u=adj[v][i];
            if (visited[u]==false){
                q.push(u);
                visited[u]=true;
                count++;
            }
        }
    }
    return count==n;
}



int main(){
    n = 5;
    for(int i=0; i<5; i++){
        int x,y;
        cout<<"write x and y:"<<endl;
        cin >> x >> y;
        x--;
        y--;
        addEdge(x,y);
    }
    // for(int i=0; i<n; i++){
    //     for(int j=0; j<adj[i].size(); j++){
    //         cout<<adj[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    cout<<isConnected();
}