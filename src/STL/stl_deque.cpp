#include <bits/stdc++.h>
using namespace std;

void deque_func()
{
    deque<int> d;
    d.push_back(10);
    d.push_front(20);
    d.pop_back();
    d.pop_front();
    d.assign(5,7);
}

int main() 
{
    deque_func();
    return 0;
}
