#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<int> prefix_function(const string &s) {
    int n = s.size();
    vector<int> pi(n, 0);
    for (int i = 1; i < n; i++) {
        int j = pi[i - 1];
        while (j > 0 && s[i] != s[j])
            j = pi[j - 1];
        if (s[i] == s[j])
            j++;
        pi[i] = j;
    }
    return pi;
}

int main() {
    string text, pattern;
    cin >> text >> pattern;

    int n = text.size();
    int m = pattern.size();
    int limit = m / n + 3;




    string big = "";
    for (int i = 0; i < limit; i++)
        big += text;

    string s = pattern + "#" + big;
    vector<int> pi = prefix_function(s);

    for (int i = m + 1; i < (int)s.size(); i++) {
        if (pi[i] == m) {
            int pos = i - (m + 1);
            int repetitions = pos / n + 1;
            cout << repetitions << endl;
            return 0;
        }
    }

    cout << -1 << endl;
    return 0;
} 
