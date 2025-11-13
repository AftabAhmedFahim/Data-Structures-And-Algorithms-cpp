//Push->s.push(value);	Inserts an element on top of the stack
//Pop->s.pop();	        Removes the top element of the stack
//Top->s.top();	        Returns the top element of the stack
//Size->s.size();	    Returns the number of elements in the stack
//Empty->s.empty();	    Checks if the stack is empty (returns true if empty)
#include<bits/stdc++.h>
using namespace std;

int main(){
    stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);
    cout << "Top element: " << s.top() << endl;
    cout << "Size:" << s.size() << endl;
    s.pop();
    s.pop();
    cout << s.top() << endl;
    cout << "Is stack empty? " << (s.empty() ? "Yes" : "No") << endl;

    return 0;
}
