#include<iostream>
#include<vector>

using namespace std;

const int MAXN= 1000;
vector<int> adj[MAXN];
int n=6;

struct Edges{
    int u,v;
    int weight;
};
Edges edge[MAXN];
int edgeCount=0;


void addEdge(int u, int v){


    adj[u].push_back(v);
    adj[v].push_back(u);

}


void BFS(int )


void addEdge(int u, int v){
    edge[edgeCount].u=v;
    edge[edgeCount].v=u;
    edgeCount++;
}
