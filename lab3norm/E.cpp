#include<vector>
#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
int main() {
    int n, m;
    vector<int> maxi;
    vector<int> v;
    cin >> n >>m;
 
    for(int i=0; i<n; i++){
            int x1, x2, y1, y2;
             cin >> x1 >> y1 >> x2 >> y2;
            v.push_back(max(x2, y2));
    }
    

    sort(v.begin(), v.end());
    cout<<v[m-1];

    
    return 0;
}