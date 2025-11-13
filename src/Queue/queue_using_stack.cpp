#include <bits/stdc++.h>
using namespace std;

struct Queue{
    stack<int> s1, s2;

    void enqueue(int x){
        while (!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }

        s1.push(x);

        while (!s2.empty()){
            s1.push(s2.top());
            s2.pop();
        }
    }

    int dequeue(){
        if (s1.empty()){
            cout << "Queue underflow\n";
            return -1;
        }
        int front = s1.top();
        s1.pop();
        return front;
    }

    bool isEmpty(){
        return s1.empty();
    }
};

int main(){
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;
    return 0;
}

