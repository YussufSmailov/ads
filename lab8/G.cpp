#include<iostream>
#include<vector>

using namespace std;

long long get_hash(string s){
    long long p=29;
    long long p_pow=1;
    long long h=0;
    for(int i=0; i<s.size(); i++){
        h+=s[i]*p_pow;
        p_pow*=p;
    }
    return h;
}


vector<long long> get_h(string s){
    int n=s.size();
    vector<long long> h(n);
    h[0]=s[0];
    long long p=29;
    long long p_pow=29;
    for(int i=1; i<n; i++){
        h[i]=h[i-1]+s[i]*p_pow;
        p_pow*=p;
    }
    return h;
}


int main(){
   
    string s;
    cin >> s;
    vector<long long> p(s.size());
    p[0]=1;
    for(int i=1; i<s.size(); i++){
        p[i]=p[i-1]*29;
    }
    int e; cin>>e;
    vector<long long> h =get_h(s);
    for(int a=0; a<e; a++){
        int cnt=0;
        string temp="";
        int L,R; cin >> L >> R;
        for(int z=L-1; z<=R-1; z++){
            temp.push_back(s[z]);
        }
        long long hs=get_hash(temp);
        int n=s.size();
        int m=temp.size();
        for(int i=0; i<n-m+1; i++){
        int j=i+m-1;
        long long hash=h[j];
        if (i>0){
            hash=hash-h[i-1];
        }
        if (hash==hs*p[i]){
            cnt++;
        }
    }
    cout<<cnt<<endl;
    }
}