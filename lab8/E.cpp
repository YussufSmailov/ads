#include<iostream>
#include<vector>
#include<cmath>
using namespace std;

int main(){
    int n; cin >> n;
    vector<long long> v(n);
    for(int i=0; i<n; i++){
        cin >> v[i];
    }
    vector<char> s;
    char c;
    for(int i=0; i<n; i++){
        if (i==0){
             c=char(97+v[i]/pow(2, i));
        }else{
             c = char(97+(v[i]-v[i-1])/pow(2, i));
        }
        s.push_back(c);
    }
    for(int i=0; i<s.size(); i++){
        cout<<s[i];
    }
}