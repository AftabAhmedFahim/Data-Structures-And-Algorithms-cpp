#include <bits/stdc++.h>
using namespace std;

int n, target;
vector<int> arr;
vector<int> subset;

void sumOfSubsets(int idx, int currentSum) 
{
    if (currentSum == target) 
    {
        cout << "{ ";
        for (int x : subset) 
            cout << x << " ";
        cout << "}" << endl;
        return; 
    }
    
    if (idx >= n || currentSum > target)
        return;

    subset.push_back(arr[idx]);
    sumOfSubsets(idx + 1, currentSum + arr[idx]);

    subset.pop_back();
    sumOfSubsets(idx + 1, currentSum);
}

int main() 
{
    cout << "Enter number of elements: ";
    cin >> n;
    arr.resize(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) 
        cin >> arr[i];

    cout << "Enter target sum: ";
    cin >> target;

    cout << "Subsets with sum " << target << ":" << endl;
    sumOfSubsets(0, 0);

    return 0;
}