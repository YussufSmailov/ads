#include<iostream>
#include<vector>
#include<map>
#include<algorithm>
using namespace std;

class Node{
public:
    string Value;
    Node* next;
};


void insert_at_the_end(Node**head,Node** tail, string nv){
    Node* newNode= new Node();
    newNode->Value = nv;
    newNode->next=NULL;
    if (*head == NULL){
        *head = *tail = newNode;     
    } else {
        (*tail)->next = newNode;     
        *tail = newNode;             
    }

};


bool cmp(pair<string, int> p1, pair<string, int> p2) {
    return p1.first < p2.first;
}



int main(){
    int n, k;
    vector<pair<string, int> > v;
    cin >> n;
    map<string, int> m;
    Node* head = NULL;
    Node* tail = NULL;
    for(int i=0; i<n; i++){
        string x;
        cin >> x;
        insert_at_the_end(&head, &tail, x);
    }
    Node*cur=head;
    while(cur!=NULL){
        m[cur->Value]++;
        cur=cur->next;
    }
    map<string, int>:: iterator it;
    for(it=m.begin(); it!=m.end(); it++){
        pair<string, int> p = make_pair(it->first, it->second);
        v.push_back(p);
    }
    sort(v.begin(), v.end(), cmp);
    cout<<"All in all: "<<v.size()<<endl;
    cout<<"Students:"<<endl;
    for(int i=0; i<v.size(); i++){
        cout<<v[i].first<<endl; 
    }
}