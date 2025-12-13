#include <iostream>
#include <vector>
using namespace std;

vector<int> prefix_function(string s) {
    int n = s.size();
    vector<int> pi(n);
    pi[0] = 0;

    for (int i = 1; i < n; i++) {
        int j = pi[i - 1];

        while (j > 0 && s[i] != s[j]) {
            j = pi[j - 1];
        }

        if (s[i] == s[j]) {
            j++;
        }

        pi[i] = j;
    }

    return pi;
}

void KMP(string text, string pattern) {
    // Create combined string: pattern + '#' + text
    string s = pattern + "#" + text;

    int n = s.size();
    int m = pattern.size();

    // Compute prefix function
    vector<int> pi = prefix_function(s);

    // Find all occurrences
    for (int i = m + 1; i < n; i++) {
        // If prefix length equals pattern length, we found a match
        if (pi[i] == m) {
            // Position in text = i - m - m
            int pos = i - 2 * m;
            cout << "Pattern found at index " << pos << endl;
        }
    }
}

int main() {
    string text, pattern;

    cout << "Enter text: ";
    cin >> text;

    cout << "Enter pattern: ";
    cin >> pattern;

    cout << "\nSearching for pattern in text...\n" << endl;
    KMP(text+text, pattern);

    return 0;
}