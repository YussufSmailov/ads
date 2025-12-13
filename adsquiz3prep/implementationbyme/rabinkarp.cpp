#include<iostream>
#include<vector>

using namespace std;

vector<int> get_hash(string s){
    int n=s.size();
    vector<int> pi (n);
    pi[0]=s[0];
    int p=29;
    int p_pow=1;
    for(int i=1; i<n; i++){
        pi[i]=pi[i-1]+s[i]*p_pow;
        p_pow*=p;
    }
    return pi;
}



int main(){
    string s, pattern;
    vector<int> hash_s=get_hash(s);
    int hash_p=get_hash(pattern)[pattern.size()-1];

    int n=s.size();
    int m=s.size();
    int p[n];
    p[0]=1;
    
    for(int i=1; i<n; i++){
        p[i]=p[i-1]*29;
    }

    for(int i=0; i<n-m+1; i++){
        int j=i+m-1;
        int hash_i_j=hash_s[j];
        if (i>0){
            hash_i_j-=hash_s[i-1];
        }
        if (hash_i_j=hash_p*p[i]){
            cout<<i;
        }
    }

}