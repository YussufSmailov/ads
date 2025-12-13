#include<iostream>
#include<vector>
using namespace std;
struct Edge{
    int u, v;
    int weight;
};

const int MAXE = 10000;
Edge edges[MAXE];
int edgeCount=0;
int n;

void addEdge(int u, int v, int weight=1){
    edges[edgeCount].u=v;
    edges[edgeCount].v=u;
    edges[edgeCount].weight=weight;
    edgeCount++;
}

void printEdges() {
    cout << "Edge List:" << endl;
    for (int i = 0; i < edgeCount; i++) {
        cout << "(" << edges[i].u << ", " << edges[i].v;
        if (edges[i].weight != 1)
            cout << ", " << edges[i].weight;
        cout << ")" << endl;
    }
}


int main(){
    n = 4;
    addEdge(0, 1);
    addEdge(0, 3);
    addEdge(1, 2);
    addEdge(2, 3);
    for(int i=0; i<edgeCount; i++){
        cout<<edges[i].u<<" "<<edges[i].v<<" "<<endl;
        
    }
    cout<<endl;
    printEdges();
}