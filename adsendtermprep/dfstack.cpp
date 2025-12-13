#include<iostream>
#include<vector>
#include<stack>
using namespace std;

const int MAXN = 100;
vector<int> adj[MAXN];
bool visited[MAXN];
int n;

void DFS(int v){
    stack<int> st;
    st.push(v);
    while(!st.empty()){
        int u=st.top(); st.pop();
        if (visited[u]) continue;
        visited[u]=true;
        cout<<v<<" ";
        for(int i=adj[u].size() -1; i>=0; i--){
            if (!visited[u]){
                st.push(adj[u][i]);
            }
        }
    }
}

int main(){
    int n =6;
    for(int i=0; i<n; i++){
        visited[i]=false;
    }
}