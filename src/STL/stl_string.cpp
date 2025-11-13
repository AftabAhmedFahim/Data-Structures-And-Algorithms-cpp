#include <bits/stdc++.h>
using namespace std;

void string_func()
{
    string s1, s2 = "Hello", s3 = "World";
    s1 = "Hi";
    s1 += " there";
    s1.push_back('!');
    s2.insert(2, "yy");
    s3.erase(1, 2);
    s2.replace(1, 2, "XX");
    s1.append(s2);
    string sub = s2.substr(1, 2);
    char firstChar = s2.front();
    char lastChar = s2.back();
    s3.assign(5, 'A');
    auto pos = s1.find("there");
    if(pos != string::npos) s1.erase(pos, 5);
    s1.clear();
    bool isEmpty = s1.empty();
}

int main() 
{
    string_func();
    return 0;
}