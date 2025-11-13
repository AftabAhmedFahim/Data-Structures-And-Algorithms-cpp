//Two Stacks in an Array
#include<bits/stdc++.h>
using namespace std;

struct TwoStacks{
    int *arr,topA,topB,cap;
    TwoStacks(int n){
        topA = -1;
        topB = n;
        cap = n;
        arr = new int[n];
    }

    void pushA(int x){
        if(topA==topB-1){
            cout << "Overflow. Can't push" << endl;
            return;
        }
        topA++;
        arr[topA] = x;
    }

    void pushB(int x){
        if(topA==topB-1){
            cout << "Overflow. Can't push" << endl;
            return;
        }
        topB--;
        arr[topB] = x;
    }

    int popA(){
        if(topA==-1){
            cout << "Underflow. Can't pop" << endl;
            return -1;
        }
        int x = arr[topA];
        topA--;
        return x;
    }

    int popB(){
        if(topB==cap){
            cout << "Underflow. Can't pop" << endl;
            return -1;
        }
        int x = arr[topB];
        topB++;
        return x;
    }

    int sizeA(){
        return (topA+1);
    }

    int sizeB(){
        return (cap-topB);
    }
};

int main(){
    TwoStacks ts(10);
    ts.pushA(5);
    ts.pushB(10);
    cout << "Pop from A: " << ts.popA() << endl;
    cout << "Pop from A: " << ts.popB() << endl;
    cout << "Size of Stack A: " << ts.sizeA() << endl;
    cout << "Size of Stack B: " << ts.sizeB() << endl;
    return 0;
}
