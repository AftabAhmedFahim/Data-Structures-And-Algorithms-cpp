#include <bits/stdc++.h>
using namespace std;

void vector_func()
{
    vector<int> v1, v3;
    vector<vector<int>> v2;

    v1.push_back(2);
    v2.push_back({1,2,3});
    v1.pop_back();
    v2.erase(v2.begin()+0);
    v1.resize(10);
    v3.assign(5, 3);
    v1.clear();
}

int main() 
{
    vector_func();
    return 0;
}