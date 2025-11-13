//first circular tour problem
#include<bits/stdc++.h>
using namespace std;

struct Deque{
    int *arr;
    int Front,cap,Size;
    Deque(int c){
        arr = new int[c];
        cap = c;
        Front = 0;
        Size = 0;
    }

    bool isFull(){
        return (Size==cap);
    }

    bool isEmpty(){
        return (Size==0);
    }

    void insertFront(int x){
        if(isFull())
            return;
        Front = (Front+cap-1)%cap;
        arr[Front] = x;
        Size++;
    }

    void deleteFront(){
        if(isEmpty())
            return;
        Front = (Front+1)%cap;
        Size--;
    }

    void insertRear(int x){
        if(isFull())
            return;
        int new_Rear = (Front+Size)%cap;
        arr[new_Rear] = x;
        Size++;
    }

    void deleteRear(){
        if(isEmpty())
            return;
        Size--;
    }

    int getFront(){
        if(isEmpty())
            return -1;
        return arr[Front];
    }

    int getRear(){
        if(isEmpty())
            return -1;
        int rear = (Front+Size-1)%cap;
        return arr[rear];
    }

    int getSize() {
        return Size;
    }
};

int main(){
    Deque dq(5);

    dq.insertRear(10);
    dq.insertFront(5);
    dq.insertRear(15);

    cout << "Front: " << dq.getFront() << endl;
    cout << "Rear: " << dq.getRear() << endl;

    dq.deleteFront();
    dq.deleteRear();

    cout << "Front after deletion: " << dq.getFront() << endl;
    cout << "Size: " << dq.getSize() << endl;

    return 0;
}
