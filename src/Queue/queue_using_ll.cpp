#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node *next;
    Node(int x){
        data = x;
        next = nullptr;
    }
};

struct Queue{
    Node *Front, *rear;
    int Size;
    Queue(){
        Front = nullptr;
        rear = nullptr;
        Size = 0;
    }

    void enque(int x){
        Node *temp = new Node(x);
        Size++;
        if(Front==nullptr)
        {
            Front = rear = temp;
            return;
        }

        rear->next = temp;
        rear = temp;
    }

    void Deque(){
        if(Front==nullptr)
            return;
        Size--;
        Node *temp = Front;
        Front = Front->next;
        if(Front==nullptr)
            rear=nullptr;

        delete(temp);
    }

    int getFront(){
        return Front->data;
    }

    int getRear(){
        return rear->data;
    }

    int getSize(){
        return Size;
    }
};

int main(){
    Queue q;

    q.enque(10);
    q.enque(20);
    q.enque(30);
    q.enque(40);

    cout << "Front item: " << q.getFront() << endl;
    cout << "Rear item: " << q.getRear() << endl;
    cout << "Queue size: " << q.getSize() << endl;

    q.Deque();
    cout << "After dequeuing one element:" << endl;
    cout << "Front item: " << q.getFront() << endl;
    cout << "Rear item: " << q.getRear() << endl;
    cout << "Queue size: " << q.getSize() << endl;

    return 0;
}
