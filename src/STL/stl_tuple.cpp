#include <bits/stdc++.h>
using namespace std;

void tuple_func()
{
    tuple<int, string, double> t1;
    tuple<int, string, double> t2 = {1, "Hello", 3.14};
    tuple<int, string, double> t3 = make_tuple(2, "World", 2.71);
    get<0>(t2) = 10;

    tuple<int,int> t4 = {1,2}, t5 = {1,3};
    bool eq = (t4 == t5);
    bool lt = (t4 < t5);

    int sz = tuple_size<decltype(t2)>::value;
    t1.swap(t2);
}

int main() 
{
    tuple_func();
    return 0;
}