#include<iostream>
using namespace std;

int a[100];

void quicksort(int l, int r){
    int i=l; int j=r;
    int p=(r+l)/2;
    while(i<j){
        while(a[i]<a[p])i++;
        while(a[j]>a[p])j--;
        if (i<=j){
            swap(a[i], a[j]);
            i++;
            j--;
        }
    }
    if (l<j){
        quicksort(l,j);
    }
    if (i<r){
        quicksort(i,r);
    }
}

int main(){
    for(int i=0; i<8; i++){
        cin >> a[i];
    }
    quicksort(0, 8-1);
    for(int i=0; i<8; i++){
        cout<<a[i]<<" ";
    }
}