#include<iostream>
#include<vector>
#include<string>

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

bool startsWithKMP(const string &text, const string &pattern) {
    string s = text + "#" + pattern;
    vector<int> pi = prefix_function(s);

    return pi.back() == pattern.size();
}






int main(){
   
    string ol;
    cin >> ol;
    int n; cin >>n;
    string olzhas="";
    for(int j=0; j<ol.size(); j++){
            olzhas+=tolower(ol[j]);
        }
    int e=0;
    vector<string> suf;

    while(e<=olzhas.size()-1){
        string temp="";
        for(int i=e; i<olzhas.size(); i++){
            temp+=olzhas[i];
        }
        suf.push_back(temp);
        e++;
    }
    



    // for(int i=0; i<suf.size(); i++){
    //     cout<<suf[i]<<" ";
    // }
    vector<pair<string, string> > input;
    for(int i=0; i<n; i++){
        string temp;
        cin >> temp;
        string s="";
        for(int j=0; j<temp.size(); j++){
            s+=tolower(temp[j]);
        }
        input.push_back(make_pair(temp, s));
    }
    vector<string> cnt;
    int best=0;
    for(int i=0; i<input.size(); i++){
        int current_best=0;
        for(int j=0; j<suf.size(); j++){
        
            if (startsWithKMP(input[i].second, suf[j])){
                
                current_best=suf[j].size();
                break;
            
            }

        }
        if (current_best==0) continue;

            if (current_best>best){
                best=current_best;
                cnt.clear();
                cnt.push_back(input[i].first);
                
            }else if (current_best == best){
                cnt.push_back(input[i].first);
            }
    }
    cout<<cnt.size()<<endl;
    for(int i=0; i<cnt.size(); i++){
        cout<<cnt[i]<<endl;
    }

}