#include <iostream>
#include<vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> v;
    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        v.push_back(x);
        
    }
    int a;
    cin >> a;
    
    int l,r;
    l=0;
    r=v.size()-1;
    int m;
    while(l<=r){
        m=l + (r - l) / 2;
        
        if (v[m]==a){
            cout<<"Yes";
            return 0;
        }
        if (v[m]<a){
            l=m+1;
        }
        else{
            r=m-1;
        }
    }
    cout <<"No";
    
    return 0;
}