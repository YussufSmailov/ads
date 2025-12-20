#include<iostream>
#include<vector>

using namespace std;

class MaxHeap{
    public:
    vector<int> v;
    int parent(int i){
        return (i-1)/2;
    }
    int left(int i){
        return 2*i+1;
    }
    int right(int i){
        return 2*i+2;
    }
    void insert(int k){
        v.push_back(k);
        int ind=v.size()-1;
        while(ind>0 && v[parent(ind)]<v[ind]){
            swap(v[parent(ind)], v[ind]);
            ind=parent(ind);
        }
    }
    int extract(){
        int root=v[0];
        swap(v[0], v[v.size()-1]);
        v.pop_back();
        if (v.size() > 0){
            heapify(0);
        }
        return root;
    }
    

    void heapify(int i){
        if (left(i)>v.size()-1) return;
        int j=left(i);
        if (right(i)<v.size() && v[right(i)]>v[left(i)]){
            j=right(i);
        }
        if (v[i]<v[j]){
            swap(v[i], v[j]);
            heapify(j);
        }
    }

};

void heap_sort(vector<int>& a){
        MaxHeap mh;
        for(int x:a){
            mh.insert(x);
        }
        for(int i=a.size()-1; i>=0; --i){
            a[i]=mh.extract();
        }
    }

int main() {
    vector<int> a = {10, 100, 20, 50, -10, 7, 7, 3};

    heap_sort(a);

    for (int x : a) cout << x << ' ';
    cout << '\n';
    return 0;
}