#include<iostream>
#include<vector>

using namespace std;









int main(){
    int n,q;
    cin >> n >> q;
    int adj[n][n];
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin >> adj[i][j];
        }
    }
    for(int i=0; i<q; i++){
        int pos1, pos2, pos3;
        cin >> pos1 >> pos2 >> pos3;
        pos1--;
        pos2--;
        pos3--;
        if (adj[pos1][pos2]==1 && adj[pos1][pos3]==1 && adj[pos2][pos3]==1){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
}