#include<iostream>
#include<vector>

using namespace std;

int upper_bound(const vector<int>& v, int x) {
    int l = 0, r = (int)v.size();      // [l, r)
    while (l < r) {
        int mid = l + (r - l) / 2;
        if (v[mid] <= x) l = mid + 1;  // <= обязательно
        else r = mid;
    }
    return l; // может быть n
}


int main(){
    vector<int> v = {3, 5, 6, 7, 7, 8, 8, 9, 10};
    int x = 7;
    cout<<upper_bound(v, 4)<<endl;
    cout<<upper_bound(v, 8)<<endl;
    cout<<upper_bound(v, 9)<<endl;
}