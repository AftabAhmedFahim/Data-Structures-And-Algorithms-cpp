#include <bits/stdc++.h>
using namespace std;

void map_func()
{
    map<int,string> m;
    m[1] = "One";
    m[2] = "Two";
    for(auto &p : m) 
        cout << p.first << " " << p.second << endl;
    m.erase(1);
}

int main() 
{
    map_func();
    return 0;
}