#include<bits/stdc++.h>
using namespace std;

void linearSearch(vector<int> arr, int key)
{
    for(int i=0; i<arr.size(); i++)
    {
        if(arr[i]==key)
        {
            cout << key << " found at index " << i+1 << endl;
            return;
        }
    }

    cout << key << " is not present in the given array.";
    return;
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

    int key;
    cout << "Search: ";
    cin >> key;

    linearSearch(arr,key);
    return 0;
}
