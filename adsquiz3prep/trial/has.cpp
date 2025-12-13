#include<iostream>
#include<vector>

using namespace std;


vector<int> get_hash(string s){
    vector<int> prefix (s.size());
    int p=29;
    int p_pow=1;
    prefix[0]=s[0];
    for(int i=1; i<s.size(); i++){
        p_pow*=p;
        prefix[i]=prefix[i-1]+s[i]*p_pow;
    }
    return prefix;
}


int main(){
    string s= "abcaaabc";
    string t="bc";
    vector<int> p(s.size());
    p[0]=1;
    for(int i=1; i<s.size(); i++){
        p[i]=p[i-1]*29;
    }
    vector<int> hash_s=get_hash(s);
    int hash_t=get_hash(t)[t.size()-1];
    int n=s.size();
    int m=t.size();
    for(int i=0; i<n-m+1; i++){
        int j=i+m-1;
        int h_i_j=hash_s[j];
        if (i>0){
            h_i_j=h_i_j-hash_s[i-1];
        }
        if (h_i_j==hash_t*p[i]){
            cout<<i;
        }
    }
}