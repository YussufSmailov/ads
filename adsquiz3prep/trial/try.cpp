#include<iostream>
#include<vector>

using namespace std;

const long long MOD=10007;

vector<long long>  get_hash(string s){
    int n=s.size();
    vector<long long>h (n);
    long long p_pow=1;
    long long p =29;
    h[0]=s[0]%MOD;
    for(int i=1; i<n; i++){
        p_pow=(p_pow*p)%MOD;
        h[i]=(h[i-1]+s[i]*p_pow) % MOD;
    }
    return h;
}


int main(){
    string s="abcaaabc";
    string t="abc";
    int n=s.size();
    int m=t.size();
    vector<long long> hash_s=get_hash(s);
    long long hash_t=get_hash(t)[m-1];
    vector<long long> p (n);
    p[0]=1;
    for(int i=0; i<n; i++){
        p[i]=(p[i-1]*29)%MOD;
    }
    for(int i=0; i<n-m+1; i++){
        int j=i+m-1;
        int h_i_j=hash_s[j];
        if (i>0){
            h_i_j=(h_i_j-hash_s[i-1]+ MOD)%MOD;
        }
        long long sc_h=(hash_t*p[i])%MOD;
        if (h_i_j==sc_h){
            cout<<i;
        }
    }
}