//***
//Convert an Infix expression to Postfix Expression
//Scan the infix expression from left to right.
//Add operands to the output directly.
//Push operators onto the stack, ensuring precedence order.
//Handle parentheses by popping operators inside ().
//Pop remaining operators from the stack to form the final postfix expression.

#include <bits/stdc++.h>
using namespace std;

//Stack using Array(character stack)
struct Stack{
    int cap;
    int top;
    char* arr;

    Stack(int capacity){
        cap = capacity;
        arr = new char[cap];
        top = -1;
    }

    void push(char x){
        if (top==cap-1){
            cout << "Stack Overflow!" << endl;
            return;
        }
        arr[++top] = x;
    }

    char pop(){
        if (top == -1){
            cout << "Stack Underflow!" << endl;
            return '\0';
        }
        return arr[top--];
    }

    char peek(){
        if (top == -1)
            return '\0';
        return arr[top];
    }

    bool isEmpty(){
        return top == -1;
    }
};

//Function to return precedence of operators
int prec(char c){
    if (c=='^')
        return 3;
    else if (c=='*' || c=='/')
        return 2;
    else if (c=='+' || c=='-')
        return 1;
    else
        return -1;
}

//Function to convert infix expression to postfix
void infixToPostfix(string s){
    Stack st(s.length());
    string ns;

    for (int i = 0; i < s.length(); i++){
        if((s[i]>='a' && s[i]<='z')||(s[i]>='A' && s[i]<='Z'))
            ns+=s[i];
        else if (s[i]=='(')
            st.push(s[i]);
        else if (s[i]==')'){
            while(!st.isEmpty() && st.peek()!='('){
                ns+=st.pop();
            }
            st.pop();
        }
        else{
            while(!st.isEmpty() && prec(s[i])<=prec(st.peek())){
                ns+=st.pop();
            }
            st.push(s[i]);
        }
    }

    while (!st.isEmpty()){
        ns+=st.pop();
    }

    cout << "Postfix Expression: " << ns << endl;
}

int main() {
    string exp = "a+b*c";
    infixToPostfix(exp);
    return 0;
}
