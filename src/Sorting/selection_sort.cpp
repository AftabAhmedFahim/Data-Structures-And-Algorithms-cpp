#include <bits/stdc++.h>
using namespace std;

void selection_Sort(vector<int> &a) 
{
    int n = a.size();
    for (int i = 0; i < n - 1; ++i) 
    {
        int min_idx = i;
        for (int j = i + 1; j < n; ++j) 
        {
            if (a[j] < a[min_idx]) 
            {
                min_idx = j;
            }
        }
        if (min_idx != i)
            swap(a[i], a[min_idx]);
    }
}

int main() 
{
    int n;
    cout << "Number of integers in array: ";
    cin >> n;
    vector<int> arr;
    cout << "Enter elements: ";
    for(int i=0; i<n; i++)
    {
        int x;
        cin >> x;
        arr.push_back(x);
    }

    selection_Sort(arr);

    cout << "Sorted array: ";
    for (int x : arr) 
        cout << x << " ";
    cout << endl;

    return 0;
}
