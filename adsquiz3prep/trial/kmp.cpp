#include<iostream>
#include<vector>

using namespace std;


vector<int> computeLPS(string s){

    
    int n=s.size();
    vector<int> pref (n);
    pref[0]=0;
    for(int i=1; i<n; i++){
        int j = pref[i-1];
        while(j>0 && s[i]!=s[j]){
            j=pref[j-1];
        }
        if (s[i]==s[j]){
            j++;
        }
        pref[i]=j;
    }
    return pref;
}

void KMP(string a, string t){
    string s = t+ '#' + a;
    vector<int> p = computeLPS(s);
    int m=t.size();
    int n=s.size();
    for(int i=m+1; i<p.size(); i++){
        if (p[i]==m){
            cout<<i-m*2;
        }
    }
}





int main(){
    string s, t; cin >> s >> t;
    KMP(s, t);

}