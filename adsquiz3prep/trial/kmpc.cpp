#include<iostream>
#include<vector>


using namespace std;

vector<int> computeLPS(string s){
    int n=s.size();
    vector<int> pref (n);
    pref[0]=0;
    for(int i=1; i<n; i++){
        int j=pref[i-1];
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
    string s=t+'#'+a;
    int n=s.size();
    int m=t.size();
    vector<int> pref = computeLPS(s);
    for(int i=m+1; i<pref.size(); i++){
        if (m==pref[i]){
            cout<<i-2*m;
        }
    }
}


int main(){
    string s= "abcaaabc";
    string t="bc";
    KMP(s, t);
}