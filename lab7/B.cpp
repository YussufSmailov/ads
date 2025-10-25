#include<iostream>


using namespace std;





int main(){
    int n, m; 
    cin >> n;
    int a1[n];
  
    for(int i=0; i<n; i++){
        cin >> a1[i];
    }
    cin >> m;
    int a2[m];
    for(int i=0; i<m; i++){
        cin >> a2[i];
    }
    int uk1=0;
    int uk2=0;
    int ne[n+m];
    int k=0;
    while(uk1<n && uk2<m){
        if (a1[uk1]<=a2[uk2]){
            ne[k]=a1[uk1];
            uk1++;
        }else{
            ne[k]=a2[uk2];
            uk2++;
        }
        k++;
    }
    while(uk1<n){
        ne[k]=a1[uk1];
        k++; uk1++;
    }
    while(uk2<m){
        ne[k]=a2[uk2];
        k++; uk2++;
    }
    for(int i=0; i<m+n; i++)
        cout <<ne[i]<<" ";
}