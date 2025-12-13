#include <bits/stdc++.h>
using namespace std;


vector<int> prefix(string s){
    int n=s.size();
    vector<int> p(n);
    p[0]=0;
    for(int i=1; i<n; i++){
        int j=p[i-1];
        while(j>0 && s[i]!=s[j]){
            j=p[j-1];
        }
        if (s[i]==s[j]){
            j++;
        
        }
        p[i]=j;

        
    }
    return p;

}

vector<int> ans;

void kmpSearch(string text, string pattern) {
    int n = text.size(), m = pattern.size();
    vector<int> lps = prefix(pattern);

    int i = 0, j = 0;
    while (i < n) {
        if (text[i] == pattern[j]) {
            i++;
            j++;
            if (j == m) {
                ans.push_back(i - m + 1);
                j = lps[j-1];
            }
        } else {
            if (j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }
}

int main() {
   

    string s;
    cin >> s;
    int n = s.size();
    vector<int> lps = prefix(s);

    long long cnt = 0;

    for (int L = 1; L * 2 < n; ++L) {
        bool ok = true;
        for (int i = 0; i < L; ++i) {
            if (s[i] != s[L + i]) {
                ok = false;
                break;
            }
        }
        if (ok) cnt++;
    }

    cout << cnt;
    return 0;
}