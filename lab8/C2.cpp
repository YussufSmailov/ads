#include<iostream>
#include<vector>
#include<string>

using namespace std;

const long long MOD = 1000000007;
const long long P = 131;

long long get_hash(string s){
    long long p_pow=1;
    long long h=0;
    for(int i=0; i<s.size(); i++){
        h = (h + (long long)s[i]*p_pow )%MOD;
        p_pow = (p_pow*P)%MOD;
    }
    return h;
}

vector<long long> get_h(string s){
    int n = s.size();
    vector<long long> h (n);
    long long p_pow=1;
    h[0]=s[0]%MOD;
    for(int i=1; i<n; i++){
        h[i]=(h[i-1] + (long long)s[i]*p_pow)%MOD;
        p_pow=(p_pow*P)%MOD;
    }
    return h;
}

int main(){
    string s; cin >> s;
    int n; cin >> n;
    vector<string> v;
    vector<long long> hv;
    for(int i=0; i<n; i++){
        string temp;
        cin >> temp;
        v.push_back(temp);
        hv.push_back(get_hash(temp));
    }
    
    vector<long long> pref = get_h(s);

    vector<long long> p (s.size());
    p[0]=1;
    for(int i=1; i<s.size(); i++){
        p[i]=(p[i-1]*P)%MOD;
    }
    const int SIZE = s.size();
    int e=0;
    while(e<SIZE){
        bool ok = false;
        for(int i=0; i<v.size(); i++){
            int j=v[i].size();
            if(e + j > SIZE) continue;
            long long hash = pref[e+j-1];
            if (e > 0) hash = ( (hash - pref[e - 1] + MOD) % MOD );
            if ( hash == hv[i] ){
                e+=j;
                ok = true;
                break;
            }
        }
        if (!ok){
            cout<<"NO";
            return 0;
        }
    }
    
    cout<<"YES";
}



