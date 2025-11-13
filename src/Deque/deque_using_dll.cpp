#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;

    Node(int x) {
        data = x;
        prev = next = nullptr;
    }
};

struct Deque {
    Node* front;
    Node* rear;
    int size;

    Deque() {
        front = rear = nullptr;
        size = 0;
    }

    bool isEmpty() {
        return (front == nullptr);
    }

    int getSize() {
        return size;
    }

    void insertFront(int x) {
        Node* newNode = new Node(x);
        if (isEmpty()) {
            front = rear = newNode;
        } else {
            newNode->next = front;
            front->prev = newNode;
            front = newNode;
        }
        size++;
    }

    void insertRear(int x) {
        Node* newNode = new Node(x);
        if (isEmpty()) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            newNode->prev = rear;
            rear = newNode;
        }
        size++;
    }

    void deleteFront() {
        if (isEmpty()) {
            cout << "Deque is empty, cannot delete front.\n";
            return;
        }
        Node* temp = front;
        front = front->next;
        if (front)
            front->prev = nullptr;
        else
            rear = nullptr;
        delete temp;
        size--;
    }

    void deleteRear() {
        if (isEmpty()) {
            cout << "Deque is empty, cannot delete rear.\n";
            return;
        }
        Node* temp = rear;
        rear = rear->prev;
        if (rear)
            rear->next = nullptr;
        else
            front = nullptr;
        delete temp;
        size--;
    }

    int getFront() {
        if (isEmpty()) {
            cout << "Deque is empty.\n";
            return -1;
        }
        return front->data;
    }

    int getRear() {
        if (isEmpty()) {
            cout << "Deque is empty.\n";
            return -1;
        }
        return rear->data;
    }

    void display() {
        if (isEmpty()) {
            cout << "Deque is empty.\n";
            return;
        }
        Node* temp = front;
        cout << "Deque: ";
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    Deque dq;

    dq.insertRear(10);
    dq.insertFront(5);
    dq.insertRear(15);

    dq.display();  // Output: Deque: 5 10 15

    cout << "Front: " << dq.getFront() << "\n"; // Output: 5
    cout << "Rear: " << dq.getRear() << "\n";   // Output: 15

    dq.deleteFront();
    dq.deleteRear();

    dq.display();  // Output: Deque: 10

    cout << "Size: " << dq.getSize() << "\n"; // Output: 1

    return 0;
}
