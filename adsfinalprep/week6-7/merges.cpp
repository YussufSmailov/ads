#include<iostream>
using namespace std;

int a[100];





void merge(int a[], int l, int r, int mid){
    int n1=mid-l+1;
    int n2=r-mid;
    int L[100]; int R[100];
    for(int i=0; i<n1; i++){
        L[i]=a[l+i];
    }
    for(int i=0; i<n2; i++){
        R[i] = a[mid+i+1];
    }
    int uk1=0; int uk2=0; int k=l;
    while(uk1<n1 && uk2<n2){
        if (L[uk1]<=R[uk2]){
            a[k]=L[uk1];
            uk1++;
        }else{
            a[k]=R[uk2];
            uk2++;
        }
        k++;
    }
    while(uk1<n1){
        a[k]=L[uk1];
        k++; uk1++;
    }
    while(uk2<n2){
        a[k]=R[uk2];
        k++; uk2++;
    }
}





void mergeS(int a[], int l, int r){
    if (l<r){
        int mid=(l+r)/2;
        mergeS(a, l, mid);
        mergeS(a, mid+1, r);
        merge(a, l,r,mid);
    }
}




int main(){
    int n; cin >> n;
    for(int i=0; i<n;i++)
        cin >> a[i];
    mergeS(a, 0, n-1);
    for(int i=0; i<n;i++){
        cout<<a[i]<<" ";
    }
}