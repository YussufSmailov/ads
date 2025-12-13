#include<iostream>
#include<vector>
#include<stack>
using namespace std;
int n;
vector<int> adj[100];
vector<bool> visited(false ,6);
vector<int> pat;
stack<int> st;

bool dfs_path(int v, int target){
    visited[v]=true;
    pat.push_back(v);

    if (v==target){
        return true;
    }
    visited[v]=true;
    for(int i=0; i<adj[v].size(); i++){
        int u = adj[v][i];
        if (dfs_path(u, target)){
            return true;
        }
    }
    pat.pop_back();
    return false;
}

void path(){
    int target = 5;
    for(int i=0; i<n; i++){
        if (!visited[i]){
            if(dfs_path(i, target)){
                //.....
            }
        }
    }


    while(!st.empty()){
        cout<<st.top();
        st.pop();
    }
}

int main(){

}