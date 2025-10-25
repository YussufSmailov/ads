#include <iostream>
#include <deque>
using namespace std;

int main() {
    deque<int> dq;
    char sign;
    while(cin>>sign){
        if(sign=='!')break;
    
        if(sign=='*'){
            if (dq.size() >= 2){
            cout<<dq.front()+dq.back()<<endl;
            dq.pop_front();
            dq.pop_back();}
            else if(dq.size()==1){
                cout<<dq.front()+dq.front()<<endl;
                dq.pop_front();
            }
            else{
                cout<<"error"<<endl;
            }
        }
        else{
            int v;
            if (sign=='+'){
                cin >> v;
                dq.push_front(v);
            }
            else if (sign=='-'){
                cin >> v;
                dq.push_back(v);
            
        }
    }
}
    return 0;
}