#include <bits/stdc++.h>
using namespace std;

int main(){
    

    string s;
    cin >> s;
    int n = s.size();

    const unsigned long long mod1 = 1000000007ULL;
    const unsigned long long mod2 = 1000000009ULL;
    const unsigned long long P = 131ULL;

    vector<unsigned long long> p1(n), p2(n), h1(n), h2(n);

    p1[0] = 1;
    p2[0] = 1;
    for(int i=1; i<n; i++){
        p1[i] = (p1[i-1] * P) % mod1;
        p2[i] = (p2[i-1] * P) % mod2;
    }

    h1[0] = s[0] % mod1;
    h2[0] = s[0] % mod2;
    for(int i=1; i<n; i++){
        h1[i] = (h1[i-1] + (unsigned long long)s[i] * p1[i]) % mod1;
        h2[i] = (h2[i-1] + (unsigned long long)s[i] * p2[i]) % mod2;
    }

    unordered_set<unsigned long long> st;
    st.reserve((unsigned long long)n * (n+1) / 2);

    for(int l=0; l<n; l++){
        for(int r=l; r<n; r++){
            unsigned long long x1 = h1[r];
            unsigned long long x2 = h2[r];

            if(l>0){
                x1 = (x1 + mod1 - h1[l-1]) % mod1;
                x2 = (x2 + mod2 - h2[l-1]) % mod2;
            }

            x1 = (x1 * p1[n-1-r]) % mod1; 
            x2 = (x2 * p2[n-1-r]) % mod2;

            unsigned long long key = (x1 << 32) ^ x2;
            st.insert(key);
        }
    }

    cout << st.size();
}