#include<iostream>
#include<climits>
#include<vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    int cnt=0;
    int index=0;
    int cntp=0;
    int a=0;
    for(int i=2; i<INT_MAX; i++){
        cnt=0;
        cntp=0;
       for(int j=1; j<=i; j++){
            if (i%j==0)cnt++;
       }
       if (cnt!=2)continue;
       ++index;
       for(int k=1; k<=index; k++){
        if(index%k==0)cntp++;
       }
       if(cntp==2){
        ++a;
       }
       if(a==n){
        cout<<i;
        return 0;
       }
    }
}


//  /   2, 3, 5, 7./ 