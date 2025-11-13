#include<bits/stdc++.h>
using namespace std;

void binarySearchRec(vector<int> arr, int left, int right,int key)
{
    if(left > right)
    {
        cout << key << " is not present in the array." << endl;
        return;
    }

    int mid = (left+right) / 2;

    if(arr[mid]==key)
    {
        cout << key << " found at index " << mid+1 << endl;
        return;

    }
    else if(arr[mid] < key)
        binarySearchRec(arr,mid+1,right,key);
    else
        binarySearchRec(arr,left,mid+1,key);
}

void binarySearchIterative(vector<int> arr, int key)
{
    int left = 0;
    int right = arr.size() - 1;

    while(left <= right)
    {
        int mid = (left + right) / 2;

        if(arr[mid] == key)
        {
            cout << key << " found at index " << mid+1 << endl;
            return;
        }
        else if(arr[mid] < key)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }

    cout << key << " is not present in the array." << endl;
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

    sort(arr.begin(),arr.end());

    int key;
    cout << "Search: ";
    cin >> key;

    int left = 0;
    int right = n-1;
    binarySearchRec(arr,left,right,key);

    return 0;
}
