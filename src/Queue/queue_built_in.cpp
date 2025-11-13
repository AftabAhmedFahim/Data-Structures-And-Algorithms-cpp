//All built in operations has O(1) time complexity
#include <bits/stdc++.h>
using namespace std;

int main(){
    queue<int> q;

    q.push(10); // push works as an enqueue
    q.push(20);
    q.push(30);
    q.push(40);

    cout << "Front item: " << q.front() << endl;
    cout << "Rear item: " << q.back() << endl;
    cout << "Queue size: " << q.size() << endl;

    q.pop();// pop works as an dequeue
    cout << "After dequeuing one element:" << endl;
    cout << "Front item: " << q.front() << endl;
    cout << "Rear item: " << q.back() << endl;
    cout << "Queue size: " << q.size() << endl;

    while (!q.empty()){
        cout << "Dequeuing: " << q.front() << endl;
        q.pop();
    }

    cout << "Queue is empty: " << (q.empty() ? "Yes" : "No") << endl;

    return 0;
}

