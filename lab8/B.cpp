#include<iostream>
#include<vector>
#include<string>
using namespace std;

int get_hash(const string& s){
    int p=29, p_pow=1, h=0;
    for(int i=0;i<s.size();i++){ h+=s[i]*p_pow; p_pow*=p; }
    return h;
}

vector<int> get_h(const string& s){
    int n=s.size();
    vector<int> h(n);
    h[0]=s[0];
    int p=29,p_pow=29;
    for(int i=1;i<n;i++){ h[i]=h[i-1]+s[i]*p_pow; p_pow*=p; }
    return h;
}

int main(){
    string s1,s2,t;
    cin>>s1>>s2>>t;
    int n1=s1.size(), n2=s2.size(), m=t.size();
    int maxn=max(n1,n2);

    vector<int> p(maxn); p[0]=1;
    for(int i=1;i<maxn;i++) p[i]=p[i-1]*29;
    int h_t=get_hash(t);
    
    vector<int> h1=get_h(s1), h2=get_h(s2);
    vector<char> mark(maxn,0);
    int cnt=0;


        for(int i=0;i<=n1-m;i++){
            int j=i+m-1;
            int hash=h1[j];
            if(i>0) hash-=h1[i-1];
            if(hash==h_t*p[i]) mark[i]=1;
        }
    

    
        for(int i=0;i<=n2-m;i++){
            int j=i+m-1;
            int hash=h2[j];
            if(i>0) hash-=h2[i-1];
            if(hash==h_t*p[i] && mark[i]) cnt++;
        }
    

    cout<<cnt;
}