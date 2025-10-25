#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
using namespace std;

int main(){
    int n, h;
    cin >> n >> h;
    vector<int> v;
    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        v.push_back(x);
    }
    sort(v.begin(), v.end());
    int l=0;
    int r=v[n-1];
    while(l<r){
        int cnt=0;
        int mid=(l+r)/2;
        for(int i=0; i<n; i++){
            cnt += ceil(double(v[i])/mid);
        }
        if (cnt <= h) {
            r = mid;   
        } else {
            l = mid + 1; 
        }
    }
    cout<<l;
}