#include <iostream>
#include <queue>
using namespace std;
int main() {
    priority_queue<int, vector<int>,greater<int>> minHeap;
    char cmd;
    int x;
    while(cin>>cmd){
        if(cmd == 'a'){
            cin>>x;
            minHeap.push(x);
        }
        if(cmd == 't'){
            if(!minHeap.empty()){cout<<minHeap.top()<<endl;}
            else{cout<<"Heap is empty"<<endl;}
        }
        if(cmd == 'p'){
            priority_queue<int, vector<int>, greater<int>> temp = minHeap;
            while(!temp.empty()){
                cout<<temp.top()<<" ";
                temp.pop();
            }
            cout<<endl;
        }
        if(cmd == 'r'){
            if(minHeap.empty()){cout<<"Heap is empty"<<endl;}
            else{cout<<minHeap.top()<<endl;
            minHeap.pop();}
        }
        if(cmd == 'x'){
            break;
        }
    }
    return 0;
}
