#include<vector>
#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
int main() {
    int n, m;
    cin >> n >>m;
    vector<int> v;
    int mx = 0;
    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        v.push_back(x);
        mx = max(mx, v[i]);
    }

    int l=1;
    int r=mx;
    while(l<r){
        int mid=(l+r)/2;
        int cnt=0;
        for(int i=0; i<n; i++){
            cnt += (v[i] + mid - 1) / mid;
        }
        if (cnt <= m) {
            r = mid;   
        } else {
            l = mid + 1; 
        }
    }
    cout<<l;
    
    return 0;
}