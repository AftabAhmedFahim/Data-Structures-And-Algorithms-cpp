#include <bits/stdc++.h>
using namespace std;

// Stack using Linked List
struct Node{
    int data;
    Node *next;
    Node(int data){
        this->data = data;
        this->next = nullptr;
    }
};

struct Stack{
    Node *head;
    int sz;

    Stack(){
        head = nullptr;
        sz = 0;
    }

    void push(int x){
        Node *temp = new Node(x);
        temp->next = head;
        head = temp;
        sz++;
    }

    int pop(){
        if (head == nullptr){
            cout << "Stack underflow!" << endl;
            return -1;
        }
        int x = head->data;
        Node *temp = head;
        head = head->next;
        delete temp;
        sz--;
        return x;
    }

    int peek(){
        if (head == nullptr){
            cout << "Stack is empty!" << endl;
            return -1;
        }
        return head->data;
    }

    int Size(){
        return sz;
    }

    bool isEmpty(){
        return (head == nullptr);
    }
};

int main(){
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top element: " << s.peek() << endl;
    cout << "Stack size: " << s.Size() << endl;

    cout << "Popped: " << s.pop() << endl;
    cout << "Popped: " << s.pop() << endl;

    cout << "Stack size after popping: " << s.Size() << endl;
    cout << "Is stack empty? " << (s.isEmpty() ? "Yes" : "No") << endl;

    return 0;
}
