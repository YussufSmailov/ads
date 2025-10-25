#include <iostream>
#include<vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    int q;
    cin >> q;
    vector<int> v;
    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        v.push_back(x);
    }
    vector< vector<int> > v2;
    for(int i=0; i<q; i++){
        vector<int> row;
        for(int j=0; j<4; j++){
            int temp;
            cin >> temp;
            row.push_back(temp);
        }
        v2.push_back(row);
    }
    
    for(int i=0; i<q; i++){
        int cnt=0;
        for(int j=0; j<v.size(); j++){
            if ((v[j]>=v2[i][0] && v[j]<=v2[i][1]) || (v[j]>=v2[i][2] && v[j]<=v2[i][3]) )cnt++;
        }
        cout<<cnt<<endl;
    }
    
    return 0;
