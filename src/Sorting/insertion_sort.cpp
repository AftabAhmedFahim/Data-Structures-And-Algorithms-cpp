#include<bits/stdc++.h>
using namespace std;

vector<int> insertion_Sort(vector<int> &arr)
{
    for(int i=1; i<arr.size(); i++)
    {
        int key = arr[i];
        int j = i-1;
        while(j>=0 && arr[j]>key)
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }

    return arr;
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

    arr = insertion_Sort(arr);

    cout << "Sorted Array: ";
    for(int i=0; i<n; i++)
        cout << arr[i] << " ";

    return 0;
}
