#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main(){
    int a;
    cin >> a;
    vector<int> v;
    for(int i=0; i<a; i++){
        int x;
        cin >> x;
        v.push_back(x);
    }
    map<int, pair<int, int> > m;
    int b, c;
    cin >> b >> c;
    for(int i=0; i<b; i++){
        for(int j=0; j<c; j++){
            int temp;
            cin >> temp;
            m[temp]=make_pair(i, j);
        }
    }
    map<int, pair<int, int> >:: iterator it;
    for(int i=0; i<v.size(); i++){
        if(m.count(v[i])){
            cout<<m[v[i]].first<<" "<<m[v[i]].second<<endl;
        }
        else{
            cout<<"-1"<<endl;
        }
       
        
    }
}