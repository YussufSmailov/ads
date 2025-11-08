#include<iostream>
#include<set>
#include<vector>

using namespace std;

set<long long> se;

void get_h(string s){
    int n = s.size();
    
    vector<long long> h(n);
    h[0]=s[0];
    se.insert(h[0]);
    long long p = 29;
    long long p_pow=29;
    for(int i=1; i<n; i++){
        h[i]=h[i-1]+s[i]*29;
        se.insert(h[i]);
        p_pow*=29;
    }
    //return h;
}




int main(){
    string s;
    cin >> s;

    
    int n = s.size();
    for(int i=0; i<n; i++){
        string ne="";

        for(int j=0; j<=i; j++){
            ne+=s[j];
        }
        get_h(ne);
        
    }
    cout<<se.size();
}



