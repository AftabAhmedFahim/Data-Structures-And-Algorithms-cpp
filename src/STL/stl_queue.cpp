#include <bits/stdc++.h>
using namespace std;

void queue_func()
{
    queue<int> q;
    q.push(10);
    q.push(20);
    q.emplace(30);
    q.pop();
    q.empty();
    q.size();
}

int main() 
{
    queue_func();
    return 0;
}