#include<iostream>
#include<vector>
using namespace std;

int n;
const int MAXN = 100;
vector<int> adj[MAXN];

vector<pair<int, int> > adj_w[MAXN];



void addWeightedEdge(int u, int v, int weight){
    adj_w[u].push_back(make_pair(v, weight));
    adj_w[v].push_back(make_pair(u, weight)); // if undirected

}

void addEdge(int u, int v){
    adj[u].push_back(v);
    adj[v].push_back(u);        // only if undirected
}

bool has_edge(int u, int v){
    for(int i=0; i<adj[u].size(); i++){
        if (adj[u][i]==v){
            return true;
        }
    }
    return false;
}



void printList() {
    cout << "Adjacency List:" << endl;
    for (int i = 0; i < n; i++) {
        cout << i << ": [";
        for (int j = 0; j < adj[i].size(); j++) {
            cout << adj[i][j];
            if (j < adj[i].size() - 1)
                cout << ", ";
        }
        cout << "]" << endl;
    }
}



int main(){
    n = 4;
    addEdge(0,1);
    addEdge(0,3);
    addEdge(1,2);
    addEdge(2,3);
    //printList();
    cout<<has_edge(1,2);
    cout<<has_edge(0,2);
    for(int i=0; i<n;i++){
        for(int j=0; j<adj[i].size(); j++){
            cout<<adj[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    addWeightedEdge(0,1, 20);
    addWeightedEdge(0,3, 100);
    addWeightedEdge(1,2, 0);
    addWeightedEdge(2,3, 12);
    for(int i=0; i<n; i++){
        for(int j=0; j<adj[i].size(); j++){
            cout<<adj_w[i][j].first<<" "<<adj_w[i][j].second<<" ";
        }
        cout<<endl;
    }
    
}















