#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int main(){
    vector<int> v;
    int n;
    cin >> n;
    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        v.push_back(x);
    }
    cout<<"-1 ";
    for(int i=1; i<n; i++){
        int x=-1;
        for(int j=i-1; j>=0; j--){
            if(v[i]>=v[j]){
                x=v[j];
                break; 
            }
            
           
        }
        cout<<x<<" ";
    }
}