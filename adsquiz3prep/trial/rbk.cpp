#include<iostream>
#include<vector>

using namespace std;


vector<int> get_hash(string s){
    int n=s.size();
    int p=29;
    int p_pow=1;
    vector<int> hashes(n);
    hashes[0]=s[0];
    for(int i=1; i<n; i++){
        p_pow*=p;
        hashes[i]=hashes[i-1]+s[i]*p_pow;
        
    }
    return hashes;
}


int main(){
    string s, pattern; cin >> s >> pattern;
    int n=s.size();
    int m=pattern.size();
    int pi[n];
    pi[0]=1;
    for(int i=1; i<n; i++){
        pi[i]=pi[i-1]*29;
    }
    vector<int> hash_s=get_hash(s);
    int hash_p=get_hash(pattern)[m-1];

    for(int i=0; i<n-m+1; i++){
        int j=i+m-1;
        int h_i_j=hash_s[j];
        if (i>0){
            h_i_j-=hash_s[i-1];
        }
        if (h_i_j == hash_p*pi[i]){
            cout<<i;
        }
    }
}