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
int cnt=0;

void KMP(string text, string pattern) {
 
    string s = pattern + "#" + text;

    int n = s.size();
    int m = pattern.size();

  
    vector<int> pi = prefix_function(s);


    for (int i = m + 1; i < n; i++) {
        
        if (pi[i] == m) {
            int pos = i - 2 * m;
            cnt++;
        }
    }
}

int main() {
    string text, pattern;
    int num;
    cin >> pattern >> num;
    cin >> text;

   
 

    
    KMP(text, pattern);
    if (cnt>=num){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
    return 0;
}