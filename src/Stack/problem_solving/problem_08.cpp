//Previous Greater Element***
//Find closest(position-wise) greater on list
//of every element. If there is no greater
//left then print -1.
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
    for(int i = 0; i < n; i++){
        while (!s.empty() && s.top() <= a[i]){
            s.pop();
        }
        if(s.empty()){
            cout << "-1 ";
        }
        else{
            cout << s.top() << " ";
        }

        s.push(a[i]);
    }

    return 0;
}
//Previous Greater Element
//Find closest(position-wise) greater on list
//of every element. If there is no greater
//left then print -1.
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
    for(int i = 0; i < n; i++){
        while (!s.empty() && s.top() <= a[i]){
            s.pop();
        }
        if(s.empty()){
            cout << "-1 ";
        }
        else{
            cout << s.top() << " ";
        }

        s.push(a[i]);
    }

    return 0;
}
