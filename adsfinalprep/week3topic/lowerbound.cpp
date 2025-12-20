#include<iostream>
#include<vector>
using namespace std;

// int lower_bound(vector<int>& v, int x){
//     int l = 0;
//     int r = v.size();
//     while(l<r){
//         int mid = l + (r-l)/2;
//         if (v[mid] <x) l=mid+1;
//         else{
//             r=mid;
//         }
//     }
//     if (l<v.size() && v[l]==x) return l;
//     return -1;
// }





int lower_bound(vector<int>& v, int x){
    int l=0; int r = v.size();
    while(l<r){
        int mid=l+(r-l)/2;
        if (v[mid]<x) l = mid+1;
        else{
            r = mid;
        }
    }
    if (v[l] == x && l<v.size()){
        return l;
    }
    return -1;
}





int main(){
    vector<int> v = {3, 5, 6, 7, 7, 8, 8, 9, 10};
    int x = 7;
    cout<<lower_bound(v, x);
}



