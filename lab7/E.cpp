#include<iostream>
#include<vector>
#include<map>

using namespace std;




void merge(vector<int>& v, int l, int r, int mid){
    int n1=mid-l+1; int n2=r-mid;
    vector<int> L (n1); vector<int> R (n2);
    for(int i=0; i<n1; i++)
        L[i]=v[l+i];
    for(int i=0; i<n2; i++)
        R[i]=v[mid+i+1];
    int i=0; int j=0; int k=l;
    while(i<n1 && j<n2){
        if(L[i]>=R[j]){
            v[k]=L[i];
            i++;
        }
        else{
            v[k]=R[j];
            j++;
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


void mergeSort(vector<int>& v, int l, int r){
    if (l<r){
        int mid=(l+r)/2;
        mergeSort(v, l, mid);
        mergeSort(v, mid+1, r);
        merge(v, l, r, mid);
    }
}




int main(){
    int n, m; cin >> n >> m;
    vector<vector<int> > v;
    for(int i=0; i<n; i++){
        vector<int> temp;
        for(int j=0; j<m; j++){
            int x; cin >> x;
            temp.push_back(x);
        }
        v.push_back(temp);
    }
    map<int, int> mp;
    vector<int> values;
    for(int i=0; i<n; i++){
        int sum=0;
        for(int j=0; j<m; j++){
            sum+=v[i][j];
        }
        mp[i]=sum;
        values.push_back(sum);
    }
    
    mergeSort(values, 0, values.size()-1);
    map<int, int>:: iterator it;
    for(int i=0; i<values.size(); i++){
        vector<int> temp;
        for(it=mp.begin(); it!=mp.end(); it++){
            if (values[i]==it->second){}
        }
    }
}