#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

string s[15];
const long long P = 131;
const long long mod = 1000000007;

vector<long long> get_h(string &t){
    int n=t.size();
    vector<long long> h(n);
    h[0]=t[0];
    long long p_pow=1;
    for(int i=1;i<n;i++){
        p_pow = (p_pow*P)%mod;
        h[i] = (h[i-1] + t[i]*p_pow)%mod;
    }
    return h;
}

long long get_sub(int l,int r, vector<long long> &h, vector<long long> &pp){
    long long res = h[r];
    if(l>0) res = (res - h[l-1] + mod)%mod;
    res = (res * pp[pp.size()-1-r])%mod;
    return res;
}

bool ok(int len, vector<long long> &pp, vector<vector<long long>> &H, int k){
    unordered_set<long long> st;
    st.reserve(100000);

    int n0 = s[0].size();
    for(int i=0;i+len<=n0;i++){
        long long h = get_sub(i,i+len-1,H[0],pp);
        st.insert(h);
    }

    for(int t=1;t<k;t++){
        unordered_set<long long> cur;
        cur.reserve(100000);
        int n = s[t].size();
        for(int i=0;i+len<=n;i++){
            long long h = get_sub(i,i+len-1,H[t],pp);
            if(st.count(h)) cur.insert(h);
        }
        if(cur.empty()) return false;
        st.swap(cur);
    }

    return true;
}

int main(){
    int k;
    cin>>k;
    for(int i=0;i<k;i++) cin>>s[i];

    vector<vector<long long>> H;
    H.resize(k);
    
    int maxn = 5005;
    vector<long long> pp(maxn);
    pp[0]=1;
    for(int i=1;i<maxn;i++) pp[i]=(pp[i-1]*P)%mod;

    for(int i=0;i<k;i++) H[i]=get_h(s[i]);

    int l=0, r=s[0].size();
    int best=0;

    while(l<=r){
        int mid=(l+r)/2;
        if(ok(mid,pp,H,k)){
            best=mid;
            l=mid+1;
        }else r=mid-1;
    }

    unordered_set<long long> st;
    st.reserve(100000);
    int n0=s[0].size();
    for(int i=0;i+best<=n0;i++){
        long long h=get_sub(i,i+best-1,H[0],pp);
        st.insert(h);
    }

    for(int t=1;t<k;t++){
        unordered_set<long long> cur;
        cur.reserve(100000);
        int n=s[t].size();
        for(int i=0;i+best<=n;i++){
            long long h=get_sub(i,i+best-1,H[t],pp);
            if(st.count(h)) cur.insert(h);
        }
        st.swap(cur);
    }

    long long need=*st.begin();
    for(int i=0;i+best<=n0;i++){
        long long h=get_sub(i,i+best-1,H[0],pp);
        if(h==need){
            cout<<s[0].substr(i,best);
            break;
        }
    }
}ы