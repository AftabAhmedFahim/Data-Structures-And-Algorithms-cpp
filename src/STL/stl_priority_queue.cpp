#include <bits/stdc++.h>
using namespace std;

void priority_queue_func()
{
    priority_queue<int> pq; 
    pq.push(10);
    pq.push(30);
    pq.pop();

    priority_queue<int, vector<int>, greater<int>> pq2; 
    pq2.push(10);
    pq2.push(5);
    pq2.pop();
}

int main() 
{
    priority_queue_func();
    return 0;
}