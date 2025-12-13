#include <iostream>
#include <vector>
#include <string>

using namespace std;

vector<int> prefix(const string &s) {
    int n = s.size();
    vector<int> p(n);
    p[0] = 0;

    for (int i = 1; i < n; i++) {
        int j = p[i - 1];
        while (j > 0 && s[i] != s[j]) {
            j = p[j - 1];
        }
        if (s[i] == s[j]) {
            j++;
        }
        p[i] = j;
    }
    return p;
}

int main() {
   

    int T;
    cin >> T;

    while (T--) {
        string pattern;
        long long n;
        cin >> pattern >> n;

        int m = pattern.size();
        vector<int> pi = prefix(pattern);
        int L = pi[m - 1];           

        long long add = m - L;       
        long long ans = m + (n - 1) * add;

        cout << ans << "\n";
    }

    return 0;
}