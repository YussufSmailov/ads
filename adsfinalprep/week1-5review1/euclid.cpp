#include<iostream>

using namespace std;

int gcd(int a, int b){
    if (b == 0){
        return a;
    }
    return gcd(b, a%b);
}

int gcd1(int a, int b){
    while(a>0 && b>0){
        if (a>b) a%=b;
        if (b>a) b%=a;
    }
    return a+b;
}

int main(){
    int a = 24; int b = 8;
    cout<<gcd(a,b)<<endl;
    cout<<gcd1(a,b)<<endl;
}