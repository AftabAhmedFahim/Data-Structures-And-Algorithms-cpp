//K stacks in a single Array
//using Linked List implementation concept
#include<bits/stdc++.h>
using namespace std;

struct KStacks{
    int *arr,*top,*next;
    int k,freetop,cap;
    KStacks(int k,int n){
        this->k = k;
        cap = n;
        arr = new int[cap];
        top = new int[k];
        next = new int[cap];
        //Initialize all stack tops to -1
        for(int i=0; i<k; i++)
            top[i]=-1;
        freetop = 0;//Points to the next available space in arr
        //Initialize all 'next' to point to the next available free location
        for(int i=0; i<cap-1; i++)
            next[i]=i+1;
        next[cap-1] = -1;//Last element points to -1
    }

    // here sn means Stack number
    // Push an element x onto stack sn
    void push(int x, int sn){
        if (sn < 0 || sn >= k){
            cout << "Invalid stack number!" << endl;
            return;
        }
        if (freetop == -1){
            cout << "Stack Overflow: No space left to push" << endl;
            return;
        }
        int i = freetop;
        freetop = next[i];
        next[i] = top[sn];
        top[sn] = i;
        arr[i] = x;
    }

    // Pop an element from stack sn
    int pop(int sn){
        if (sn < 0 || sn >= k){
            cout << "Invalid stack number!" << endl;
            return -1;
        }
        if (top[sn] == -1){
            cout << "Stack Underflow: Stack " << sn << " is empty" << endl;
            return -1;
        }
        int i = top[sn];
        top[sn] = next[i];
        next[i] = freetop;
        freetop = i;
        return arr[i];
    }
};

int main(){
    KStacks ks(3, 10);

    ks.push(5, 0);
    ks.push(10, 1);
    ks.push(15, 2);

    cout << "Popped from stack 0: " << ks.pop(0) << endl;
    cout << "Popped from stack 1: " << ks.pop(1) << endl;
    cout << "Popped from stack 2: " << ks.pop(2) << endl;

    cout << "Popped from stack 1: " << ks.pop(1) << endl;

    return 0;
}
