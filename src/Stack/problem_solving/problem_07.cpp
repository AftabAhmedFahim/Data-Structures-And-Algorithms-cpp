//***
//Evaluation of a Prefix Expression
//1.Reverse-scan the prefix expression from right to left.
//2.Push numbers onto the stack as we encounter them.
//3.For operators:
//  Pop two operands.
//  Apply the operator.
//  Push the result back onto the stack.
//4.Final result remains at the top of the stack and is returned.
#include <bits/stdc++.h>
using namespace std;

double evaluatePrefix(string exp){
    stack<double> Stack;
    for (int j=exp.size()-1; j>=0; j--){
        if (exp[j] == ' ')
            continue;
        if (isdigit(exp[j])){
            double num = 0;
            int i = j, factor = 1;
            while (j >= 0 && isdigit(exp[j]))
                j--;

            j++;

            for (int k = j; k <= i; k++)
                num = num * 10 + (exp[k] - '0');

            Stack.push(num);
        }
        else{
            double o1 = Stack.top();
            Stack.pop();
            double o2 = Stack.top();
            Stack.pop();

            switch(exp[j]){
                case '+':
                    Stack.push(o1 + o2);
                    break;
                case '-':
                    Stack.push(o1 - o2);
                    break;
                case '*':
                    Stack.push(o1 * o2);
                    break;
                case '/':
                    Stack.push(o1 / o2);
                    break;
                case '^':
                    Stack.push(pow(o1, o2));
                    break;
            }
        }
    }
    return Stack.top();
}

int main(){
    string exp = "+ * 10 2 3";
    cout << "Evaluated Value: " << evaluatePrefix(exp) << endl;

    return 0;
}
