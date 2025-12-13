#include<iostream>
#include<vector>

using namespace std;


vector<int> prefix(string s){
    int n=s.size();
    vector<int> p(n);
    p[0]=0;
    for(int i=1; i<n; i++){
        int j=p[i-1];
        while(j>0 && s[i]!=s[j]){
            j=p[j-1];
        }
        if (s[i]==s[j]){
            j++;
        
        }
        p[i]=j;

        
    }
    return p;

}


int main(){
    string s="abcaabc";
    vector<int> v = prefix(s);
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
}