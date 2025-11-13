#include<bits/stdc++.h>
using namespace std;

struct Stack{
    queue<int> q1,q2;

    int top(){
        return q1.front();
    }

    int Size(){
        return q1.size();
    }

    int pop(){
        int val = q1.front();
        q1.pop();
        return val;
    }

    void push(int x){
        while(q1.empty()==false){
            q2.push(q1.front());
            q1.pop();
        }
        q1.push(x);
        while(q2.empty()==false){
            q1.push(q2.front());
            q2.pop();
        }
    }

    bool isEmpty(){
        return q1.empty();
    }
};

int main(){
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top element: " << s.top() << endl;
    cout << "Stack size: " << s.Size() << endl;

    cout << "Popped element: " << s.pop() << endl;
    cout << "New top element: " << s.top() << endl;

    cout << "Popped element: " << s.pop() << endl;
    cout << "Stack size after pops: " << s.Size() << endl;

    cout << "Popped element: " << s.pop() << endl;
    cout << "Is stack empty? " << (s.isEmpty() ? "Yes" : "No") << endl;

    return 0;
}
