#include<iostream>

using namespace std;


int a[1000];

void merge(int a[], int l, int r, int mid){
    int n1=mid-l+1;
    int n2=r-mid;
    int L[n1];
    int R[n2];
    for(int i=0; i<n1; i++){
        L[i]=a[i+l];
    }
    for(int i=0; i<n2; i++){
        R[i]=a[mid+i+1];
    }
    int i=0;
    int j=0;
    int k=l;
    while(i<n1 && j<n2){
        if (L[i]<R[j]){
            a[k]=L[i];
            i++;
        }else{
            a[k]=R[j];
            j++;
        }
        k++;
    }
    while(i<n1){
        a[k]=L[i];
        k++; i++;
    }
    while(j<n2){
        a[k]=R[j];
        k++; j++;
    }
}



void mergeSort(int a[], int l, int r){
    if (l<r){
        int mid= (l+r)/2;
        mergeSort(a, l, mid);
        mergeSort(a, mid+1, r);
        merge(a, l, r, mid);

    }
}




int main(){
    for(int i=0; i<5; i++){
        cin >> a[i];
    }
    mergeSort(a, 0, 4);
    for(int i=0; i<5; i++){
        cout<<a[i]<<" ";
    }
}