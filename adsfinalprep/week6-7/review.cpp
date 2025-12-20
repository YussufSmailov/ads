#include<iostream>

using namespace std;

int a[1000];

void bubble_sort(int a[], int n){
    for(int i=0; i<n-1;i++){
        bool swapped = false;
        for(int j=0; j<n-i-1; j++){
            if (a[j]>a[j+1]){
                swap(a[j], a[j+1]);
                swapped = true;
            }
        }
        if (!swapped){
            break;
        }
    }
}

void selection_sort(int a[], int n){
    for(int i=0; i<n-1;i++){
        int min=i;
        for(int j=i+1; j<n;j++){
            if (a[j]<a[min]){
                min = j;
            }
        }
        if (min!=i){
            swap(a[i], a[min]);
        }
    }
}

void insertion_sort(int a[], int n){
    for(int i=1; i<n; i++){
        for(int j=i; j>0; j--){
            if (a[j-1]>a[j]){
                swap(a[j-1], a[j]);
            }else{
                break;
            }
        }
    }
}

void quicksort(int l, int r){
    int i=l; int j =r;
    int p=a[(l+r)/2];
    while(i<j){
        while(a[i]<p)i++;
        while(a[j]>p)j--;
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


void mergeSort(int a[], int l, int r, int mid){
    int n1=mid-l+1;
    int n2=r-mid;
    int L[100]; int R[100];
    for(int i=0; i<n1; i++){
        L[i]=a[l+i];
    }
    for(int i=0; i<n2;i++){
        R[i]=a[mid+i+1];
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
        uk1++; k++;
    }
    while(uk2<n2){
        a[k]=R[uk2];
        uk2++; k++;
    }
}


void mergeS(int a[], int l, int r){
    if (l<r){
        int mid = (l+r)/2;
        mergeS(a, l, mid);
        mergeS(a, mid+1, r);
        mergeSort(a, l, r, mid);
    }
}
int main(){
    int n; cin >> n;
    for(int i=0; i<n;i++)
        cin>>a[i];
    //bubble_sort(a, n);
    //selection_sort(a,n);
    //insertion_sort(a, n);
    //quicksort(0, 7);
    mergeS(a, 0, 7);
    for(int i=0; i<n;i++)
        cout<<a[i]<<" ";
}