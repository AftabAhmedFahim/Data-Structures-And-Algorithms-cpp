#include <bits/stdc++.h>
using namespace std;

// Using static array
struct Stack {
    int* arr;
    int top;
    int cap;

    Stack(int cap) {
        this->cap = cap;
        arr = new int[cap];
        top = -1;
    }

    void push(int x) {
        if (top == cap - 1) {
            cout << "Overflow. Can't add any more items." << endl;
            return;
        }
        arr[++top] = x;
    }

    int pop() {
        if (top == -1) {
            cout << "Underflow. Can't pop." << endl;
            return -1;
        }
        return arr[top--];
    }

    int peek() {
        if (top == -1) {
            cout << "Stack empty" << endl;
            return -1;
        }
        return arr[top];
    }

    int Size() {
        return top + 1;
    }

    bool isEmpty() {
        return (top == -1);
    }
};

// Using dynamic array (vector)
struct myStack {
    vector<int> v;
    int top;

    myStack() {
        top = -1;
    }

    void push(int x) {
        v.push_back(x);
        top++;
    }

    int pop() {
        if (top == -1) {
            cout << "Stack empty" << endl;
            return -1;
        }
        int x = v.back();
        v.pop_back();
        top--;
        return x;
    }

    int peek() {
        if (top == -1) {
            cout << "Stack empty" << endl;
            return -1;
        }
        return v.back();
    }

    int Size() {
        return v.size(); // Or (top + 1)
    }

    bool isEmpty() {
        return v.empty(); // Or (top == -1)
    }
};

int main() {
    Stack s(5);
    s.push(10);
    s.push(20);
    cout << "Top element: " << s.peek() << endl;
    cout << "Popped: " << s.pop() << endl;
    cout << "Is empty: " << s.isEmpty() << endl;

    myStack ms;
    ms.push(30);
    ms.push(40);
    cout << "Top element in dynamic stack: " << ms.peek() << endl;
    cout << "Popped: " << ms.pop() << endl;
    cout << "Is empty: " << ms.isEmpty() << endl;

    return 0;
}
