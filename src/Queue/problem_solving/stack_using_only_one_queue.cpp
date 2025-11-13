#include <bits/stdc++.h>
using namespace std;

struct Stack{
    queue<int> q;

    void push(int x){
        q.push(x);
    }

    int pop(){
        if (q.empty()){
            cout << "Stack underflow\n";
            return -1;
        }

        if (q.size() == 1){
            int val = q.front();
            q.pop();
            return val;
        }
        int front = q.front();
        q.pop();
        int last = pop();
        q.push(front);
        return last;
    }

    int top(){
        if (q.empty()){
            cout << "Stack is empty\n";
            return -1;
        }
        return q.back();
    }

    bool isEmpty(){
        return q.empty();
    }
};

int main(){
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    cout << "Top: " << s.top() << endl;
    cout << "Popped: " << s.pop() << endl;
    cout << "Top after pop: " << s.top() << endl;
    return 0;
}
