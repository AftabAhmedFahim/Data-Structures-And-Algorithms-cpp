#include<bits/stdc++.h>
using namespace std;

void iterative(queue<int> q){
    stack<int> s;
    while(q.empty()==false){
        s.push(q.front());
        q.pop();
    }
    while(s.empty()==false){
        q.push(s.top());
        s.pop();
    }
}

void recursive(queue<int> &q){
    if(q.empty())
        return;
    int x = q.front();
    q.pop();
    recursive(q);
    q.push(x);
}

int main(){
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    recursive(q);
    while(!q.empty()){
        cout << q.front() << " ";
        q.pop();
    }
    return 0;
}
