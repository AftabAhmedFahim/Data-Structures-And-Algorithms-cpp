//Next Greater Element***
//Find closest(position-wise) greater on list
//of every element. If there is no greater element on
//right then print -1.
//Best possible solution has O(n) time complexity
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i=0; i<n; i++)
        cin >> a[i];

    stack<int> s;
    vector<int> nge(n, -1);

    for (int i=n-1; i>=0; i--){
        while (!s.empty() && s.top()<=a[i]){
            s.pop();
        }
        if (!s.empty()){
            nge[i] = s.top();
        }
        s.push(a[i]);
    }

    for (int i = 0; i < n; i++){
        cout << nge[i] << " ";
    }

    return 0;
}
