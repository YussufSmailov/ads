#include<iostream>
using namespace std;

const int MAXN=100;
int adj[MAXN][MAXN];
int n;

void addEdge(int u, int v){
    adj[u][v] = 1;
    adj[v][u]=1; //only if not directed
}


void addWeightedEdge(int u, int v, int weight){
    adj[u][v] = weight;
    adj[v][u]= weight; //only if not directed
}


void printMatrix() {
    cout << "Adjacency Matrix:" << endl;
    cout << "   ";
    for (int i = 0; i < n; i++)
        cout << i << " ";
    cout << endl;

    for (int i = 0; i < n; i++) {
        cout << i << " [";
        for (int j = 0; j < n; j++) {
            cout << adj[i][j];
            if (j < n - 1) cout << " ";
        }
        cout << "]" << endl;
    }
}

int main(){
    n=4;
    // fill matrix with 0
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            adj[i][j]=0;
        }
    }
    addEdge(0,1);
    addEdge(0,3);
    addEdge(1,2);
    addEdge(2,3);
    printMatrix();
    // for(int i=0; i<n; i++){
    //     for(int j=0; j<n; j++){
    //         cout<<adj[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
}