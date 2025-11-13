//Check for balanced parenthesis in  a string
#include<bits/stdc++.h>
using namespace std;

struct Stack{
    int* arr;
    int top;
    int cap;

    Stack(int cap){
        this->cap = cap;
        arr = new int[cap];
        top = -1;
    }

    void push(int x){
        if (top == cap - 1){
            cout << "Overflow. Can't add any more items." << endl;
            return;
        }
        arr[++top] = x;
    }

    int pop(){
        if (top == -1){
            cout << "Underflow. Can't pop." << endl;
            return -1;
        }
        return arr[top--];
    }

    int peek(){
        if (top == -1){
            cout << "Stack empty" << endl;
            return -1;
        }
        return arr[top];
    }

    int Size(){
        return top + 1;
    }

    bool isEmpty(){
        return (top == -1);
    }
};

bool matching(char a, char b){
    return ((a=='(' && b==')')||
           (a=='{' && b=='}')||
           (a=='[' && b==']'));
}

bool isBalanced(string str){
    int x = str.length();
    Stack s(x);
    for(int i=0; i<str.length(); i++){
        if(str[i]=='{' || str[i]=='(' || str[i]=='[')
            s.push(str[i]);
        else{
            if(s.isEmpty()==true)//We return false when stack is empty. Because if its empty,
                return false;//then it means it starts with closing parenthesis
            else if(matching(s.peek(),str[i])==false)
                return false;
            else
                s.pop();
        }
    }

    return (s.isEmpty()==true);
}

int main(){
    string s1 = "((()))";
    string s2 = "((()";
    string s3 = "({[]})";
    cout << isBalanced(s1) << endl;
    cout << isBalanced(s2) << endl;
    cout << isBalanced(s3) << endl;

    return 0;
}
