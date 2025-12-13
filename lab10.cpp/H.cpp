#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int adj[100][100];
bool visited[100];


int main(){
    int n,m; cin >> n >> m;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin >> adj[i][j];
        }
    }
    for(int i=0; i<n; i++){
        visited[i]=false;
    }

    int isles=0;
    queue<int> q;
    for(int  i=0; i<n; i++){

        if (!visited[i]){
            cout<<isles<<endl;
            isles++;
            q.push(i);
            visited[i]=true;

            while(!q.empty()){
                int v=q.front(); q.pop();
                for(int j=0; j<m; j++){
                    if (adj[v][j]==1 && !visited[j]){
                        q.push(i);
                        visited[j]=true;
                    }
                }
            }
        }
    }
    cout<<isles;


}