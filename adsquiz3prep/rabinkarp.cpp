#include<iostream>
#include<vector>

using namespace std;

vector<int> get_hash(string s){
    int n=s.size();
    vector<int> v (n);
    int p=29;
    int p_pow=1;
    v[0]=s[0];
    for(int i=1; i<n; i++){
        p_pow*=p;
        v[i]=v[i-1] +s[i]*p_pow;
    }
    return v;
}


int main(){
    string s, t;
    cin >> s >> t;
    vector<int> h_s=get_hash(s);
    int h_t=get_hash(t)[t.size()-1];
    int n=s.size();
    int m=t.size();
    int p[n];
    p[0]=1;
    for(int i=1; i<n; i++){
        p[i]=p[i-1]*29;
    }
    for(int i=0; i<n-m+1; i++){
        int j=i+m-1;
        int hash_i_j=h_s[j];
        if (i>0){
            hash_i_j-=h_s[i-1];
        }
        if (hash_i_j==h_t*p[i]){
            cout<<i<<" ";
        }
    }




    return 0;
}