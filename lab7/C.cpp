#include<iostream>
#include<vector>

using namespace std;


void merge(vector<int>& v, int left, int right, int mid){
    int n1=mid-left+1;
    int n2=right-mid;
    vector<int> L (n1); vector<int> R (n2);
    for(int i=0; i<n1; i++){
        L[i]=v[left+i];
    }
    for(int i=0; i<n2; i++){
        R[i]=v[mid+i+1];
    }
    int i=0; int j=0; int k=left;
    while(i<n1 && j<n2){
        if (L[i]<=R[j]){
            v[k]=L[i];
            i++;
        }
        else{
            v[k]=R[j]; j++;
        }
        k++;
    }
    while(i<n1){
        v[k]=L[i];
        k++; i++;
    }
    while(j<n2){
        v[k]=R[j];
        k++; j++;
    }
}





void mergeSort(vector<int>& v, int left, int right){
    if(left<right){
        int mid=(left+right)/2;
        mergeSort(v, left, mid);
        mergeSort(v, mid+1, right);
        merge(v, left, right, mid);
    }
}




int main(){
    int n, m; cin >> n >> m;
    vector<int>v1; vector<int>v2;
    for(int i=0; i<n; i++){
        int x; cin >> x; v1.push_back(x);
    }
    for(int i=0; i<m; i++){
        int x; cin >> x; v2.push_back(x);
    }
    mergeSort(v1, 0, v1.size()-1);
    mergeSort(v2, 0, v2.size()-1);
    int uk1=0; int uk2=0;


    // for(int i=0; i<n; i++){
    //     cout<<v1[i]<<" ";
    // }
    // cout<<endl;
    // for(int i=0; i<m; i++){
    //     cout<<v2[i]<<" ";
    // }


    while(uk1<n && uk2<m){
        if(v1[uk1]<v2[uk2]){
            uk1++;
        }
        else if(v1[uk1]>v2[uk2]){
            uk2++;
        }
        else{
            cout<<v1[uk1]<<" ";
            uk1++; uk2++;
        }
    }
}
