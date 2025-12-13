#include<iostream>
#include<vector>

using namespace std;

vector<int> prefix(string novi){
    int n=novi.size();
    vector<int> p(n);
    p[0]=0;
    for(int i=1; i<n; i++){
        int j=p[i-1];
        while(j>0 && novi[i]!=novi[j]){
            j=p[j-1];
        }
        if (novi[i]==novi[j]){
            j++;
        }
        p[i]=j;
    }
    return p;
}

void KMP(string s, string pattern){
    string novi=pattern  + '#' + s;
    int n=novi.size();
    int m=pattern.size();
    vector<int> p = prefix(novi);
    for(int i=m+1; i<p.size(); i++){
        if (m==p[i]){
            cout<<i-2*m;
        }
    }

}



int main(){
    string s, pattern;
    cin >> s >> pattern;
    KMP(s, pattern);
}