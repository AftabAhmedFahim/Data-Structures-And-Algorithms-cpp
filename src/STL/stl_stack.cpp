#include <bits/stdc++.h>
using namespace std;

void stack_func()
{
    stack<int> st;
    st.push(5);
    st.push(8);
    st.pop();

    while(!st.empty()) 
    {
        cout << st.top() << " ";
        st.pop();
    }
}

int main()
{
    stack_func();
    return 0;
}