#include<iostream>
#include<vector>
#include<string>
using namespace std;

const long long mod = 1000000007;
const long long p = 29;

int main(){
    string s; 
    cin >> s;
    int n;
    cin >> n;

    vector<string> v(n);
    for(int i=0;i<n;i++) cin >> v[i];

    int N = s.size();

    vector<long long> pw(N+1);
    pw[0] = 1;
    for(int i=1;i<=N;i++) pw[i] = (pw[i-1]*p)%mod;

    vector<long long> h(N);
    h[0] = s[0]-'a'+1;
    for(int i=1;i<N;i++){
        h[i] = (h[i-1]*p + (s[i]-'a'+1))%mod;
    }

    auto get = [&](int l,int r){
        long long res = h[r];
        if(l>0){
            res = (res - h[l-1]*pw[r-l+1])%mod;
            if(res<0) res+=mod;
        }
        return res;
    };

    vector<long long> hv(n);
    for(int i=0;i<n;i++){
        long long cur = 0;
        for(int j=0;j<v[i].size();j++){
            cur = (cur*p + (v[i][j]-'a'+1))%mod;
        }
        hv[i] = cur;
    }

    vector<int> ok(N,0);

    for(int i=0;i<n;i++){
        int L = v[i].size();
        if(L==0) continue;
        for(int pos=0;pos+L<=N;pos++){
            long long hs = get(pos,pos+L-1);
            if(hs == hv[i]){
                for(int k=0;k<L;k++){
                    ok[pos+k] = 1;
                }
            }
        }
    }

    for(int i=0;i<N;i++){
        if(ok[i]==0){
            cout<<"NO";
            return 0;
        }
    }

    cout<<"YES";
}