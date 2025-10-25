#include <iostream>
#include<vector>
using namespace std;
int main() {
    int n, m;
    cin >> n >> m;
    vector<int> v;
    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        if(i==0)v.push_back(x);
        else{
            v.push_back(v[i-1]+x);
        }
        
    }

    vector<int> mis;
    for(int i=0; i<m; i++){
        int y;
        cin >>y;
        mis.push_back(y);
    }
     for(int i=0; i<m; i++){
        int l,r,m
        
    }
    
    return 0;
}