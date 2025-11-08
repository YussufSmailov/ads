#include<iostream>
#include<vector>
#include <map>
#include<cmath>
#include<unordered_set>
#include<string>
using namespace std;


long long count_hash(string s){
    long long hash=0;
    long long p=1;
    const long long MOD = 1000000007;
    for(int i=0; i<s.size(); i++){
        int ascii=int(s[i]);
        hash = (hash + ( (s[i]-47) * p ) ) % MOD;
        p = (p * 11) % MOD;
    }
    return hash;
}


int main(){
    unordered_set<string> setv;
    int n; cin >> n;
    int cnt=0;
    vector<string> v;
    map<string, long long> m;
    for(int i=0; i<2*n; i++){
        string s;
        cin >> s;
        v.push_back(s);
        m[s]=0;

    }
    vector<string> hashes;

    for(int i=0;i<2*n;i++){
        long long h = count_hash(v[i]);
        string hs = to_string(h);

        
        if(m.count(hs) && cnt<n){
            cout << "Hash of string \"" << v[i] << "\" is " << hs << "\n";
            cnt++;
        }
    }
}