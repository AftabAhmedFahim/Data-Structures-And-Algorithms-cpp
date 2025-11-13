#include<bits/stdc++.h>
using namespace std;

void merging(vector<int> &arr, int low, int mid, int high)
{
    int n1 = mid-low+1;
    int n2 = high-mid;

    vector<int> left(n1), right(n2);
    for(int i=0; i<n1; i++)
        left[i] = arr[low+i];
    for(int i=0; i<n2; i++)
        right[i] = arr[mid+1+i];

    int i=0,j=0,k=low;

    while(i<n1 && j<n2)
    {
        if(left[i]<=right[j])
            arr[k++]=left[i++];
        else
            arr[k++]=right[j++];
    }

    while(i<n1)
        arr[k++]=left[i++];

    while(j<n2)
        arr[k++]=right[j++];
}

void merge_Sort(vector<int> &arr, int low, int high)
{
    if(high>low)
    {
        int mid = (low+high)/2;
        merge_Sort(arr,low,mid);
        merge_Sort(arr,mid+1,high);
        merging(arr,low,mid,high);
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

    merge_Sort(arr,0,n-1);

    cout << "Sorted Array: ";
    for(int i=0; i<n; i++)
        cout << arr[i] << " ";

    return 0;
}
