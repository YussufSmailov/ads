#include<iostream>
#include<string>
#include<vector>
#include<map>
#include<algorithm>
using namespace std;

const long long mod = 1000000007;


long long get_hash(string s){
    long long p=29;
    long long p_pow=1;
    long long h=0;
    for(int i=0; i<s.size(); i++){
        h = (h + s[i]*p_pow) ;
        p_pow = (p_pow * p) ;
    }
    return h;
}


vector<long long> get_h(string s){
    int n=s.size();
    vector<long long> h(n);
    h[0]=s[0];
    long long p=29;
    long long p_pow=29;
    for(int i=1; i<n; i++){
        h[i] = (h[i-1] + s[i]*p_pow);
        p_pow = (p_pow*p) ;
    }
    return h;
}


int main(){
   
    while(true){
        vector<pair<string, long long> > v;
        map<string, long long> mp;
        int temp;
        cin >> temp;
        if (temp==0) return 0;
        
        vector<string> pattern_contain;
        string stroka;
        for(int i=0; i<temp; i++){
            string pattern;
            cin >> pattern;
            pattern_contain.push_back(pattern);
        }

        cin >> stroka;
        vector<long long> p(stroka.size());

        p[0]=1;
        for(int i=1; i<stroka.size(); i++){
            p[i] = (p[i-1] * 29) ;
        }

        vector<long long> h=get_h(stroka);
        long long mx=0;
        for(int e=0; e<pattern_contain.size(); e++){
            long long pat=get_hash(pattern_contain[e]);
            int n=stroka.size();
            int m=pattern_contain[e].size();
            
            for(int i=0; i<n-m+1; i++){
                int j=i+m-1;
                long long hash = h[j];
                if (i>0){
                    hash = (hash - h[i-1] ) ;
                }
                if (hash == pat * p[i] ){
                    bool found=false;
                        v.push_back({pattern_contain[e], 0});
                        for (auto &pr : v) {
                            if (pr.first == pattern_contain[e]) {
                                pr.second++;
                                found=true;
                                mx=max(mx, pr.second);
                            }
                        }
                }
            }
        }
    //     sort(v.begin(), v.end(), [](auto &a, auto &b){
    // return a.second > b.second;
    //     });
        //long long mx=v[0].second;
        cout<<mx<<endl;
        for(int i=0; i<v.size(); i++){
            if (v[i].second==mx){
                cout<<v[i].first<<endl;
            }
        }
    }
}