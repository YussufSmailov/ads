#include<iostream>

using namespace std;


long long bin_pow(long long a, long long n){
    long long result = 1;
    while(n>0){
        if (n%2==1){
            result*=a;
        }
        a*=a;
        n/=2;
    }
    return result;
}

int main(){
    long long a =2; long long b=5;
    cout<<bin_pow(a,b);
}