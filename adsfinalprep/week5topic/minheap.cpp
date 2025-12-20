#include<iostream>
#include<vector>
using namespace std;

class MinHeap{
    public:
    vector<int> v;
    int parent(int i){
        return (i-1)/2;
    }
    int left(int i){
        return 2*i + 1;
    }
    int right(int i){
        return 2*i + 2;
    }
    void insert(int k){
        v.push_back(k);
        int ind = v.size() - 1;
        while(ind>0 && v[ind]<v[parent(ind)]){
            swap(v[ind], v[parent(ind)]);
            ind = parent(ind);
        }
    }
    int extract(){
        int root=v[0];
        swap(v[0], v[v.size()-1]);
        v.pop_back();
        if (v.size()>0){
            heapify(0);
        }
        return root;
    }
    void heapify(int i){
        if (left(i)>v.size()-1) return;
        int j = left(i);
        if(right(i)<v.size() && v[right(i)]<v[left(i)]){
            j = right(i);
        }
        if (v[i]>v[j]){
            swap(v[i], v[j]);
            heapify(j);
        }
    }
};


int main(){
    MinHeap mh;
    mh.insert(4);
    mh.insert(1);
    mh.insert(3);
    mh.insert(-2);
    mh.insert(5);
    for(int i=0; i<5; i++){
        cout<<mh.extract();
    }
}
