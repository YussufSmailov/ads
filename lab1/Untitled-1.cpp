#include<iostream>
#include<string>
#include<sstream>
#include<stack>


using namespace std;
int main(){
    stringstream ss;
    string s;
    getline(cin, s);

    ss<<s;

    string a, b;
    ss >> a >> b;

    stack<char> d;
    stack<char> f;
    for(int i=0; i<a.size(); i++){
        if(a[i]=='#' && !d.empty()){d.pop();}
        else{d.push(a[i]);}
    }
     for(int i=0; i<b.size(); i++){
        if(b[i]=='#' && !f.empty()){f.pop();}
        else{f.push(b[i]);}
    }
    if (d.size() != f.size()) {
        cout << "No";
        return 0;
    }
    

    while (!d.empty()) {
        if (d.top() != f.top()) {
            cout << "No";
            return 0;
        }
        d.pop();
        f.pop();
    }
    cout<<"Yes";
}