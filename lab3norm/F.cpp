#include <iostream>
#include<vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> v;
    for(int i=0; i<n; i++){
        int x;
        cin >>x;
        v.push_back(x);
    }
    vector<int> powers;
    int rounds;
    cin >> rounds;
    for(int i=0; i<rounds; i++){
        int y;
        cin >> y;
        powers.push_back(y);
    }
    int cntw, sum;
    for(int i=0; i<rounds; i++){
        cntw=0;
        sum=0;
        for(int j=0; j<v.size(); j++){
            if (powers[i]>=v[j]){
                cntw++;
                sum=sum+v[j];
            }
        }
        cout<<cntw<<' '<<sum<<endl;
    }

    return 0;
}