//Evaluate a Postfix Expression
//1.Scan the postfix expression from left to right.
//2.Push numbers onto the stack as we encounter them.
//3.For operators:
//  Pop two operands.
//  Apply the operator.
//  Push the result back onto the stack.
//4.Final result remains at the top of the stack and is returned.
#include <bits/stdc++.h>
using namespace std;

int evaluatePostfix(char* exp){
    stack<int> st;
    int i;
    for (i = 0; exp[i]; ++i){
        if(exp[i] == ' ')
            continue;

        else if(isdigit(exp[i])){
            int num = 0;
            while (isdigit(exp[i])){
                num = num * 10 + (int)(exp[i] - '0');
                i++;
            }
            i--;
            st.push(num);
        }

        else{
            int val1 = st.top();
            st.pop();
            int val2 = st.top();
            st.pop();
            switch (exp[i]){
                case '+':
                    st.push(val2 + val1);
                    break;
                case '-':
                    st.push(val2 - val1);
                    break;
                case '*':
                    st.push(val2 * val1);
                    break;
                case '/':
                    if (val1 == 0){
                        cout << "Division by zero is not possible." << endl;
                        return -1;
                    }
                    st.push(val2 / val1);
                    break;
                case '^':
                    st.push(pow(val2, val1));
                    break;
                default:
                    cout << "Invalid operator" << endl;
                    return -1;
            }
        }
    }
    return st.top();
}

int main()
{
    char exp[] = "100 200 + 2 / 5 * 7 +";
    cout << "Evaluated value: " << evaluatePostfix(exp);
    return 0;
}
