#include<iostream>
#include<vector>

using namespace std;

vector<int> sieve(int limit){
    vector<int> primes;
    vector<bool> isPrime(limit+1, true);
    isPrime[0]=isPrime[1]=false;
    for(int i=2; i*i<=limit; i++){
        for(int j=i*i; j<=limit; j+=i){
            if (isPrime[j]){
                isPrime[j] = false;
            }
        }
    }
    for(int i=2; i<=limit; i++){
        if (isPrime[i]){
            primes.push_back(i);
        }
    }
    return primes;
}

void primefactorization(const vector<int> primes, int n){
    for(int pr: primes){
        if (pr*pr>n) return;
        while(n%pr==0){
            cout<<pr<<" ";
            n/=pr;
        }
    }
    if (n>1) cout << n;
}

int main(){
    int n = 50;
    vector<int> v = sieve(n);
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    primefactorization(v, 30);
}