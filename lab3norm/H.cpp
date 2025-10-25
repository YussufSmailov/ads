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


    for (int i = 0; i < m; ++i) {
        int b; 
        cin >> b;

        
        int l = 0, r = n - 1;
        while (l < r) {
            int mid = l + (r - l) / 2;
            if (v[mid] >= b) r = mid;      
            else l = mid + 1;                 
        }

        cout << (l + 1) << endl;
    }



    return 0;
}