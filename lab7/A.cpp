#include<iostream>
#include<string>
#include<sstream>
#include<vector>
using namespace std;



void merge(vector<string>& a, int l, int r, int mid){
    int n1=mid-l+1; int n2=r-mid;
    string L[10000]; string R[10000];
    for(int i=0; i<n1; i++){
        L[i]=a[l+i];
    }
    for(int i=0; i<n2; i++){
        R[i]=a[mid+i+1];
    }
    int k=l;
    int i=0;
    int j=0;
    while(i<n1 && j<n2){
        if (L[i].size()<=R[j].size()){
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
        k++;
        i++;
    }
    while(j<n2){
        a[k]=R[j];
        k++;
        j++;
    }

}





void mergeSort(vector<string>& a, int l, int r){
    if (l<r){
        int mid=(l+r)/2;
        mergeSort(a, l, mid);
        mergeSort(a, mid+1, r);
        merge(a, l, r, mid);
    }
}



int main(){
    int n; cin >> n;
    for(int i=0; i<n; i++){
        vector<string> v;
        
        string s;
        getline(cin>>ws, s);
        stringstream ss;
        ss<<s;
        string temp;
        while(ss>>temp){
            v.push_back(temp);
        }
        mergeSort(v, 0, v.size()-1);
        for(int i=0; i<v.size(); i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;
        v.clear();
    }
}