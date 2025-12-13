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

bool isBibartite(){
    queue<int> q;
    q.push(0);
    int color[n];
    for(int i=0; i<n; i++){
        color[i]=-1;
    }
    color[0]=0;
    while(!q.empty()){
        int v=q.front();
        q.pop();
         for (int u : adj[v]) {
            if (color[u] == -1) {
                color[u] = 1 - color[v];
                q.push(u);
            } else if (color[u] == color[v]) {
                return false;  // Same color as neighbor
            }
        }
    }

    return true;
    
}



int main(){
    n = 3;
    for(int i=0; i<2; i++){
        int x,y;
        cout<<"write x and y:"<<endl;
        cin >> x >> y;
        x--;
        y--;
        addEdge(x,y);
    }

    cout<<isBibartite();
}