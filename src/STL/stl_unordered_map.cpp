#include <bits/stdc++.h>
using namespace std;

void unordered_map_func()
{
    unordered_map<int,string> um;
    um[1] = "A";
    um[2] = "B";
    for(auto &p : um) 
        cout << p.first << " " << p.second << endl;
    um.erase(1);
}

int main() 
{
    unordered_map_func();
    return 0;
}
