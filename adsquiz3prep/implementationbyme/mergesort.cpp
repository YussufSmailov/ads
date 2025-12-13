#include<iostream>

using namespace std;

int a[1000];

void merge(int a[], int mid, int l, int r){
    int n1=mid-l+1;
    int n2=r-mid;
    int L[1000];
    int R[1000];
    for(int i=0; i<n1; i++){
        L[i]=a[l+i];
    }
    for(int i=0; i<n2; i++){
        R[i]=a[mid+i+1];
    }
    int k=l;
    int uk1=0;
    int uk2=0;
    while(uk1<n1 && uk2<n2){
        if (L[uk1]<R[uk2]){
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
        k++;
        uk1++;
    }
    while(uk2<n2){
        a[k]=R[uk2];
        k++;
        uk2++;}
    
}


void mergeSort(int a[], int l, int r ){
    if (l<r){
        int mid=(l+r)/2;
        mergeSort(a, l, mid);
        mergeSort(a, mid+1, r);
        merge(a, mid, l, r);
    }
}


int main(){
    for(int i=0; i<5; i++){
        cin >> a[i];
    }
    mergeSort(a, 0, 5-1);
    for(int i=0; i<5; i++){
        cout<<a[i];
    }
}