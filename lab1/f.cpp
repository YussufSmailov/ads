#include<iostream>
#include<climits>
using namespace std;

int main(){
    int n;
    cin >> n;
    int cnt=0;
    int c=0;
    for(int i=2; i<INT_MAX; i++){
        cnt=0;
        for(int j=1; j<=i; j++){
            if(i%j==0)cnt++;
        }
        if (cnt==2){
            c+=1;
        }
        if (n==c){
            cout<<i;
            break;
        }
    }
}