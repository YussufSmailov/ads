#include<iostream>
#include<vector>

using namespace std;


void bubble_sort(vector<int>&v){
    int n=v.size();
    for(int i=0; i<n-1; i++){
        bool swapped = false;
        for(int j=0; j<n-i-1; j++){
            if (v[j]>v[j+1]){
                swap(v[j], v[j+1]);
                swapped = true;
            }
        }
        if (!swapped){
            break;
        }
    }
}

void selection_sort(vector<int>& v){
    int n=v.size();
    for(int i=0; i<n-1; i++){
        int min = i;
        for(int j=i+1; j<n; j++){
            if (v[j]<v[min]){
                min = j;
            }
        }
        if (min!=i){
            swap(v[i], v[min]);
        }
    }
}


void insertion_sort(vector<int>& v){
    int n=v.size();
    for(int i=1; i<n ; i++){
        for(int j=i; j>=0; j--){
            if (v[i]<v[j-1]){
                swap(v[i], v[j-1]);
            }else{
                break;
            }
        }
    }
}

int main(){
    vector<int> v = {10, 100, 20, 50, -10, 7, 7, 3};
    //bubble_sort(v);
    selection_sort(v);
    insertion_sort(v);
    for(int x:v){
        cout<<x<<" ";
    }

}