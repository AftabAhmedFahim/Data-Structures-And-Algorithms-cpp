#include <bits/stdc++.h>
using namespace std;

struct Queue{
    int Size, cap, Front, rear;
    int *arr;

    Queue(int c){
        cap = c;
        Size = 0;
        Front = 0;
        rear = -1;
        arr = new int[cap];
    }

    bool isFull(){
        return (Size == cap);
    }

    bool isEmpty(){
        return (Size == 0);
    }

    int getFront(){
        if (isEmpty())
            return -1;
        return arr[Front];
    }

    int getRear(){
        if (isEmpty())
            return -1;
        return arr[rear];
    }

    void enque(int x){
        if (isFull())
            return;
        rear = (rear+1) % cap;
        arr[rear] = x;
        Size++;
    }

    int Deque(){
        if (isEmpty())
            return -1;
        int temp = arr[Front];
        Front = (Front+1) % cap;
        Size--;
        if (isEmpty()){
            Front = 0;
            rear = -1;
        }
        return temp;
    }
};

int main()
{
    Queue Q(100);

    Q.enque(10);
    Q.enque(20);
    Q.enque(30);
    Q.enque(40);

    cout << Q.Deque() << " dequeued from queue\n";

    cout << "Front item is " << Q.getFront() << endl;
    cout << "Rear item is " << Q.getRear() << endl;

    return 0;
}
