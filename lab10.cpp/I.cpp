#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int n,m;
bool visited[101];
int adj[101][101];
vector<int> res;

void bfs(int source){
    queue<int> q;
    q.push(source);
    visited[source]=true;
    while(!q.empty()){
        int v=q.front(); q.pop();
        cout<<v+1<<" ";
        for(int u=0; u<n;u++){
            if (adj[v][u]==1 && !visited[u]){
                visited[u]=true;
                q.push(u);
            }
        }
    }
}





int main(){
  
    cin >> n >> m;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            adj[i][j]=0;
        }
    }

    for(int i=0; i<m; i++){
        int x,y; cin >> x >> y;
        x--; y--;
        if (adj[y][x]==1){
            cout<<"Impossible";
            return 0;
        }else if (adj[x][y]==1){
            continue;
        }else{
            adj[x][y]=1;
        }
    }



    for(int i=0; i<n; i++){
        visited[i]=false;
    }
   cout<<"Possible"<<endl;
    for(int i=0; i<n;i++){
        if (!visited[i]){
            visited[i]=true;
            bfs(i);
        }
    }

    




    // int cnt=0;
    // for(int i=0; i<n; i++){
    //     if (visited[i]==true)cnt++;
    // }
    // if (cnt==n){
    //     cout<<"Possible"<<endl;
    //     for(int i=0; i<nodes.size(); i++){
    //         cout<<nodes[i]<<" ";
    //     }
    // }else{
    //     cout<<"Impossible";
    // }

    
}