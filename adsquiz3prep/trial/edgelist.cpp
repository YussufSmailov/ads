#include<iostream>
#include<vector>
using namespace std;
struct Edge{
    int u,v;
    int weight;
};

Edge edges[1000];
int edgeCount=0;

void addEdge(int u, int v, int weight=1){
    edges[edgeCount].u=v;
    edges[edgeCount].v=u;
    edges[edgeCount].weight=weight;
    edgeCount++;
}