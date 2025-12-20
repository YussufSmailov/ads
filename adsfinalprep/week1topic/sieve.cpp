#include<iostream>
#include<cmath>
#include<vector>

using namespace std;


vector<int> sieve(int limit){
    vector<bool> isPrime(limit+1, true);
    vector<int> primes;
    isPrime[0]=isPrime[1]=false;
    for(int i=2; i*i<=limit; i++){
        if (isPrime[i]){
            for(int j=i*i; j<=limit; j+=i){
                isPrime[j] = false;
            }
        }
    }
    for(int i=2; i<=limit; i++){
        if (isPrime[i]) primes.push_back(i);
    }
    return primes;
}

void primefactorization(int n, const vector<int>& primes){
    for(int pr:primes){
        if (pr*pr>n) break;
        while(n%pr==0){
            cout<<pr<<" ";
            n/=pr;
        }
    }
    if (n>1) cout << n;
}

int main(){
    int n=50;
    vector<int> pr=sieve(50);
    for(int i=0; i<pr.size(); i++){
        cout<<pr[i]<<" ";
    }
    cout<<endl;
    primefactorization(30, pr);
}